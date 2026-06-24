#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <signal.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <ctype.h>

#define PROC_PATH      "/proc/monitor_buzon"
#define LOG_PATH       "/home/practica_1/daemon/monitor_daemon.log"
#define BLACKLIST_PATH "/home/practica_1/daemon/blacklist/blacklist.json"

#define MAX_HASHES 256
#define HASH_LEN    65

static char blacklist[MAX_HASHES][HASH_LEN];
static int  blacklist_count = 0;

void daemonizar() {
    pid_t pid;
    pid = fork();
    if (pid < 0) exit(EXIT_FAILURE);
    if (pid > 0) exit(EXIT_SUCCESS);
    if (setsid() < 0) exit(EXIT_FAILURE);
    chdir("/");
    umask(0);
    int fd = open("/dev/null", O_RDWR);
    if (fd >= 0) {
        dup2(fd, STDIN_FILENO);
        dup2(fd, STDOUT_FILENO);
        dup2(fd, STDERR_FILENO);
        if (fd > 2) close(fd);
    }
}

static void registrar_evento(const char *mensaje) {
    FILE *log = fopen(LOG_PATH, "a");
    if (log == NULL) return;

    time_t ahora = time(NULL);
    struct tm *t = localtime(&ahora);
    char timestamp[32];
    strftime(timestamp, sizeof(timestamp), "%Y-%m-%d %H:%M:%S", t);

    fprintf(log, "[%s] %s\n", timestamp, mensaje);
    fclose(log);
}

static void a_mayusculas(char *str) {
    for (int i = 0; str[i]; i++) {
        if (str[i] >= 'a' && str[i] <= 'f')
            str[i] -= 32;  
    }
}

static void cargar_blacklist() {
    FILE *f = fopen(BLACKLIST_PATH, "r");
    if (!f) {
        registrar_evento("ERROR: No se pudo abrir blacklist.json");
        return;
    }

    fseek(f, 0, SEEK_END);
    long fsize = ftell(f);
    rewind(f);
    char *buf = malloc(fsize + 1);
    if (!buf) { fclose(f); return; }
    fread(buf, 1, fsize, f);
    buf[fsize] = '\0';
    fclose(f);

    blacklist_count = 0;
    char *p = buf;
    while (blacklist_count < MAX_HASHES) {
        char *hash_key = strstr(p, "\"hash\"");
        if (!hash_key) break;
        char *colon = strchr(hash_key, ':');
        if (!colon) break;
        char *start = strchr(colon, '"');
        if (!start) break;
        start++;  
        char *end = strchr(start, '"');
        if (!end) break;
        size_t len = end - start;
        if (len == 64) {
            strncpy(blacklist[blacklist_count], start, 64);
            blacklist[blacklist_count][64] = '\0';
            for (int i = 0; i < 64; i++) {
                if (blacklist[blacklist_count][i] >= 'a' && blacklist[blacklist_count][i] <= 'f')
                    blacklist[blacklist_count][i] -= 32;
            }
            blacklist_count++;
        }
        p = end + 1;
    }
    free(buf);
    char msg[128];
    snprintf(msg, sizeof(msg), "Blacklist cargada: %d hashes", blacklist_count);
    registrar_evento(msg);
}

static int calcular_sha256(const char *ruta, char *hash_out) {
    char cmd[512];
    snprintf(cmd, sizeof(cmd), "sha256sum \"%s\" 2>/dev/null", ruta);
    FILE *f = popen(cmd, "r");
    if (!f) return -1;
    int n = fscanf(f, "%64s", hash_out);
    pclose(f);
    if (n != 1 || strlen(hash_out) != 64) return -1;
    hash_out[64] = '\0';
    a_mayusculas(hash_out);
    return 0;
}

static int en_blacklist(const char *hash) {
    for (int i = 0; i < blacklist_count; i++)
        if (strcmp(blacklist[i], hash) == 0)
            return 1;
    return 0;
}

volatile sig_atomic_t ejecutar = 1;
void manejador_senales(int senal) {
    if (senal == SIGTERM) ejecutar = 0;
}

static void procesar_evento(const char *linea) {
    char tipo[16], ruta[480];
    if (sscanf(linea, "%15s %479s", tipo, ruta) != 2) return;

    struct stat st;
    if (stat(ruta, &st) != 0 || !S_ISREG(st.st_mode)) return;

    char log_line[1024];
    snprintf(log_line, sizeof(log_line), "Evento: %s %s", tipo, ruta);
    registrar_evento(log_line);

    char hash[65];
    if (calcular_sha256(ruta, hash) != 0) {
        snprintf(log_line, sizeof(log_line), "ERROR: No se pudo calcular hash de %s", ruta);
        registrar_evento(log_line);
        return;
    }

    snprintf(log_line, sizeof(log_line), "SHA256: %s", hash);
    registrar_evento(log_line);

    if (en_blacklist(hash)) {
        snprintf(log_line, sizeof(log_line), "ALERTA DE SEGURIDAD: Archivo MALICIOSO: %s Hash: %s", ruta, hash);
        registrar_evento(log_line);
    } else {
        snprintf(log_line, sizeof(log_line), "Archivo limpio: %s", ruta);
        registrar_evento(log_line);
    }
}

int main() {
    daemonizar();

    char msg[128];
    snprintf(msg, sizeof(msg), "Daemon iniciado con PID %ld", (long)getpid());
    registrar_evento(msg);

    signal(SIGTERM, manejador_senales);

    cargar_blacklist();
    registrar_evento("Escuchando eventos en /proc/monitor_buzon ...");

    while (ejecutar) {
        FILE *proc = fopen(PROC_PATH, "r");
        if (!proc) {
            registrar_evento("WARN: No se puede abrir /proc/monitor_buzon");
            sleep(2);
            continue;
        }

        char linea[512];
        while (ejecutar && fgets(linea, sizeof(linea), proc)) {
            linea[strcspn(linea, "\n")] = '\0';
            if (strlen(linea) > 0)
                procesar_evento(linea);
        }

        fclose(proc);
        if (ejecutar) usleep(200000);
    }

    registrar_evento("Daemon recibió SIGTERM y se está cerrando");
    return 0;
}