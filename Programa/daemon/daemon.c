#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/syscall.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <fcntl.h>
#include <signal.h>
#include <string.h>
#include <time.h>
#include <errno.h>
#include <ctype.h>
#include <pthread.h>
#include <security/pam_appl.h>
#include <grp.h>
#include <pwd.h>

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   CONFIGURACIÓN Y CONSTANTES
   =============================================================== */

/* --- Syscalls personalizadas del kernel --- */
#define SYS_GET_SYSTEM_MONITOR 462
#define SYS_GET_PROCESS_LIST   463
#define SYS_GET_PROCESS_INFO   464

/* --- Rutas del sistema --- */
#define PROC_PATH      "/proc/so2_monitor"
#define BLACKLIST_PATH "/home/ProyectoFinal/ProyectoUnico_VS12026/Programa/blackList/blacklist.json"
#define LOG_PATH       "/home/ProyectoFinal/ProyectoUnico_VS12026/Programa/daemon/daemon.log"


/* --- Límites de memoria --- */
#define MAX_HASHES     256
#define HASH_LEN        65
#define MAX_PROCESOS   512
#define MAX_ARCHIVOS   256
#define MAX_ALERTAS    512
#define MAX_AMENAZAS   256
#define MAX_CUARENTENA 256
#define MAX_SESIONES    64
#define HTTP_PORT     8080

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   ESTRUCTURAS DE DATOS
   =============================================================== */

/* --- Estructuras para syscalls del kernel --- */
struct system_metrics {
    unsigned long memoria_usada;
    unsigned long memoria_libre;
    unsigned long memoria_cache;
    unsigned long swap_usada;
    unsigned long fallos_menores;
    unsigned long fallos_mayores;
    unsigned long paginas_activas;
    unsigned long paginas_inactivas;
};

struct process_info {
    int           pid;
    char          nombre[64];
    unsigned long mem_kb;
    unsigned long mem_total_kb;
};

/* --- Estructuras para el sistema de monitoreo --- */
typedef struct {
    char ruta[512];
    char hash[65];
    char estado[16];   /* "benigno" o "infectado" */
    char accion[16];   /* "CREADO" o "MODIFICADO" */
    time_t timestamp;
} archivo_info;

typedef struct {
    char motivo[128];
    char descripcion[256];
    char severidad[8];  /* LOW, MEDIUM, HIGH */
    time_t timestamp;
} alerta_info;

typedef struct {
    char firma[128];      /* nombre de la amenaza */
    char archivo[512];
    char descripcion[256];
    char hash[65];
    time_t timestamp;
} amenaza_info;

typedef struct {
    char ruta[512];
    time_t timestamp;
} cuarentena_info;

typedef struct {
    char  token[37];
    char  usuario[64];
    int   rol;          /* 1=common_user, 2=admin_user */
    int   activo;
    time_t creado;
} sesion_info;

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   ESTADO GLOBAL DEL SISTEMA
   =============================================================== */

/* --- Blacklist en memoria --- */
static char blacklist[MAX_HASHES][HASH_LEN];
static char blacklist_nombres[MAX_HASHES][128];
static int  blacklist_count = 0;

/* --- Datos del sistema --- */
static struct system_metrics metricas_actuales;
static struct process_info   procesos[MAX_PROCESOS];
static int                   procesos_count = 0;

/* --- Registros del sistema --- */
static archivo_info    archivos[MAX_ARCHIVOS];
static int             archivos_count = 0;
static alerta_info     alertas[MAX_ALERTAS];
static int             alertas_count = 0;
static amenaza_info    amenazas[MAX_AMENAZAS];
static int             amenazas_count = 0;
static cuarentena_info cuarentenas[MAX_CUARENTENA];
static int             cuarentenas_count = 0;
static sesion_info     sesiones[MAX_SESIONES];

/* --- Flags de control --- */
static int monitoreo_activo  = 1;
static int escaneo_activo    = 1;
volatile sig_atomic_t ejecutar = 1;

/* --- Mutexes para acceso concurrente --- */
static pthread_mutex_t mx_metricas    = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_procesos    = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_archivos    = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_alertas     = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_amenazas    = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_cuarentenas = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_sesiones    = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t mx_blacklist   = PTHREAD_MUTEX_INITIALIZER;

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   DAEMONIZACIÓN
   =============================================================== */

static void daemonizar(void) {
    pid_t pid = fork();
    if (pid < 0) exit(EXIT_FAILURE);
    if (pid > 0) exit(EXIT_SUCCESS);  /* Padre termina */
    
    if (setsid() < 0) exit(EXIT_FAILURE);  /* Nueva sesión */
    
    if (chdir("/") != 0) { /* No crítico */ }
    umask(0);
    
    /* Redirigir std a /dev/null */
    int fd = open("/dev/null", O_RDWR);
    if (fd >= 0) {
        dup2(fd, STDIN_FILENO);
        dup2(fd, STDOUT_FILENO);
        dup2(fd, STDERR_FILENO);
        if (fd > 2) close(fd);
    }
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   CARGA DE BLACKLIST — Lee y parsea blacklist.json
   =============================================================== */

static void a_mayusculas(char *str) {
    for (int i = 0; str[i]; i++)
        if (str[i] >= 'a' && str[i] <= 'f') str[i] -= 32;
}

static int parsear_blacklist_buffer(const char *buf) {
    char tmp_hashes[MAX_HASHES][HASH_LEN];
    char tmp_nombres[MAX_HASHES][128];
    int  count = 0;

    const char *p = buf;
    while (count < MAX_HASHES) {
        const char *hk = strstr(p, "\"hash\""); if (!hk) break;
        
        const char *co = strchr(hk, ':'); if (!co) break;
        const char *st = strchr(co, '"'); if (!st) break; st++;
        const char *en = strchr(st, '"'); if (!en) break;
        
        if ((size_t)(en - st) != 64) { p = en + 1; continue; }

        strncpy(tmp_hashes[count], st, 64);
        tmp_hashes[count][64] = '\0';
        a_mayusculas(tmp_hashes[count]);

        /* Extraer nombre del archivo asociado */
        strcpy(tmp_nombres[count], "desconocido");
        const char *scan = hk;
        int profundidad = 0;
        while (scan > buf) {
            scan--;
            if (*scan == '{') {
                if (profundidad == 0) {
                    const char *llave_fin = scan;
                    const char *q2 = llave_fin;
                    while (q2 > buf && *q2 != '"') q2--;
                    if (*q2 == '"') {
                        const char *q1 = q2 - 1;
                        while (q1 > buf && *q1 != '"') q1--;
                        if (*q1 == '"') {
                            size_t len = q2 - (q1 + 1);
                            if (len > 127) len = 127;
                            if (len > 0) {
                                strncpy(tmp_nombres[count], q1 + 1, len);
                                tmp_nombres[count][len] = '\0';
                            }
                        }
                    }
                    break;
                } else {
                    profundidad--;
                }
            } else if (*scan == '}') {
                profundidad++;
            }
        }
        count++;
        p = en + 1;
    }

    if (count == 0) return -1;

    pthread_mutex_lock(&mx_blacklist);
    memcpy(blacklist, tmp_hashes, sizeof(tmp_hashes));
    memcpy(blacklist_nombres, tmp_nombres, sizeof(tmp_nombres));
    blacklist_count = count;
    pthread_mutex_unlock(&mx_blacklist);
    return count;
}

static void cargar_blacklist(void) {
    FILE *f = fopen(BLACKLIST_PATH, "r");
    if (!f) { 
        registrar_log("WARN: No se pudo abrir blacklist.json"); 
        return; 
    }
    
    fseek(f, 0, SEEK_END);
    long sz = ftell(f); 
    rewind(f);
    
    char *buf = malloc(sz + 1); 
    if (!buf) { fclose(f); return; }
    
    size_t leido = fread(buf, 1, sz, f);
    buf[leido] = '\0';
    fclose(f);

    int n = parsear_blacklist_buffer(buf);
    free(buf);

    char msg[128];
    snprintf(msg, sizeof(msg), "Blacklist cargada: %d hashes", n > 0 ? n : 0);
    registrar_log(msg);
}

static int en_blacklist(const char *hash, char *nombre_out) {
    pthread_mutex_lock(&mx_blacklist);
    for (int i = 0; i < blacklist_count; i++) {
        if (strcmp(blacklist[i], hash) == 0) {
            if (nombre_out) strncpy(nombre_out, blacklist_nombres[i], 127);
            pthread_mutex_unlock(&mx_blacklist);
            return 1;
        }
    }
    pthread_mutex_unlock(&mx_blacklist);
    return 0;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   THREAD 1 — METRICAS DEL SISTEMA 
   =============================================================== */

static void *thread_monitoreo(void *arg) {
    (void)arg;
    registrar_log("Thread monitoreo iniciado");
    agregar_alerta("Monitoreo del sistema activado",
                   "Thread de monitoreo iniciado", "LOW");

    while (ejecutar) {
        if (monitoreo_activo) {
            /* Obtener métricas del sistema via syscall */
            struct system_metrics m;
            if (syscall(SYS_GET_SYSTEM_MONITOR, &m) == 0) {
                pthread_mutex_lock(&mx_metricas);
                metricas_actuales = m;
                pthread_mutex_unlock(&mx_metricas);
            }

            /* Obtener lista de procesos via syscall */
            struct process_info plist[MAX_PROCESOS];
            int count = 0;
            if (syscall(SYS_GET_PROCESS_LIST, plist, &count) == 0) {
                pthread_mutex_lock(&mx_procesos);
                procesos_count = count < MAX_PROCESOS ? count : MAX_PROCESOS;
                memcpy(procesos, plist, procesos_count * sizeof(struct process_info));
                pthread_mutex_unlock(&mx_procesos);
            }
        }
        sleep(2);
    }

    registrar_log("Thread monitoreo terminado");
    return NULL;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   THREAD 2 — ESCANEO DE ARCHIVOS 
   =============================================================== */

static int calcular_sha256(const char *ruta, char *hash_out) {
    char cmd[600];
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

static void procesar_evento_lkm(const char *json_line) {
    char accion[16] = {0}, ruta[512] = {0};

    /* Parsear LKM */
    char *pa = strstr(json_line, "\"accion\":\"");
    if (pa) { pa += 10; char *pe = strchr(pa, '"'); if (pe) strncpy(accion, pa, pe-pa); }

    char *pr = strstr(json_line, "\"ruta\":\"");
    if (pr) { pr += 8;  char *pe = strchr(pr, '"'); if (pe) strncpy(ruta,   pr, pe-pr); }

    if (strlen(ruta) == 0) return;

    /* Verificar que sea un archivo regular */
    struct stat st;
    if (stat(ruta, &st) != 0 || !S_ISREG(st.st_mode)) return;

    /* Calcular SHA-256 del archivo */
    char hash[65] = {0};
    if (calcular_sha256(ruta, hash) != 0) return;

    /* Verificar contra blacklist */
    char nombre_amenaza[128] = {0};
    int malicioso = en_blacklist(hash, nombre_amenaza);

    /* Registrar archivo en memoria */
    pthread_mutex_lock(&mx_archivos);
    if (archivos_count < MAX_ARCHIVOS) {
        strncpy(archivos[archivos_count].ruta,   ruta,   511);
        strncpy(archivos[archivos_count].hash,   hash,   64);
        strncpy(archivos[archivos_count].accion, accion, 15);
        strncpy(archivos[archivos_count].estado,
                malicioso ? "infectado" : "benigno", 15);
        archivos[archivos_count].timestamp = time(NULL);
        archivos_count++;
    }
    pthread_mutex_unlock(&mx_archivos);

    /* Generar alertas según resultado */
    if (malicioso) {
        char desc2[256];
        snprintf(desc2, sizeof(desc2), "Hash malicioso detectado en: %s", ruta);
        agregar_alerta("Hash malicioso detectado", desc2, "HIGH");

        char desc3[256];
        snprintf(desc3, sizeof(desc3),
                 "Archivo coincide con firma conocida: %s", nombre_amenaza);
        agregar_amenaza(nombre_amenaza, ruta, desc3, hash);
    }else{
        char desc[256];
        snprintf(desc, sizeof(desc), "%s: %s", accion, ruta);
        agregar_alerta("Archivo creado/modificado", desc, "LOW");
    }
}

static void *thread_escaneo(void *arg) {
    (void)arg;
    registrar_log("Thread escaneo iniciado");
    char linea[768];

    while (ejecutar) {
        if (!escaneo_activo) { sleep(1); continue; }
        
        /* Leer evento del LKM via /proc */
        int fd = open(PROC_PATH, O_RDONLY);
        if (fd < 0) { sleep(2); continue; }
        
        ssize_t n = read(fd, linea, sizeof(linea)-1);
        close(fd);
        
        if (n > 0) {
            linea[n] = '\0';
            linea[strcspn(linea, "\n")] = '\0';
            if (strlen(linea) > 0)
                procesar_evento_lkm(linea);
        } else {
            usleep(200000);
        }
    }

    registrar_log("Thread escaneo terminado");
    return NULL;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   AUTENTICACIÓN Y TOKENS
   =============================================================== */

static const char *pam_password_global = NULL;

static int pam_conv_fn(int num_msg, const struct pam_message **msg,
                        struct pam_response **resp, void *appdata) {
    (void)appdata;
    *resp = calloc(num_msg, sizeof(struct pam_response));
    if (!*resp) return PAM_BUF_ERR;
    
    for (int i = 0; i < num_msg; i++) {
        if (msg[i]->msg_style == PAM_PROMPT_ECHO_OFF ||
            msg[i]->msg_style == PAM_PROMPT_ECHO_ON) {
            (*resp)[i].resp = strdup(pam_password_global ? pam_password_global : "");
        }
    }
    return PAM_SUCCESS;
}

static int autenticar_usuario(const char *usuario, const char *password) {
    pam_password_global = password;
    struct pam_conv conv = { pam_conv_fn, NULL };
    pam_handle_t *pamh = NULL;
    if (pam_start("so2monitor", usuario, &conv, &pamh) != PAM_SUCCESS)
        return 0;
    
    if (pam_authenticate(pamh, 0) != PAM_SUCCESS) {
        pam_end(pamh, PAM_AUTH_ERR);
        agregar_alerta("Inicio de sesión fallido", usuario, "MEDIUM");
        return 0;
    }
    pam_end(pamh, PAM_SUCCESS);

    /* Verificar a qué grupo pertenece el usuario */
    int es_admin  = 0, es_common = 0;
    struct group *gr;
    
    gr = getgrnam("admin_user");
    if (gr) for (int i = 0; gr->gr_mem[i]; i++)
        if (strcmp(gr->gr_mem[i], usuario) == 0) { es_admin = 1; break; }
    
    gr = getgrnam("common_user");
    if (gr) for (int i = 0; gr->gr_mem[i]; i++)
        if (strcmp(gr->gr_mem[i], usuario) == 0) { es_common = 1; break; }

    agregar_alerta("Inicio de sesión exitoso", usuario, "LOW");

    if (es_admin)  return 2;
    if (es_common) return 1;
    return 0;
}

static void generar_token(char *out) {
    const char *hex = "0123456789abcdef";
    for (int i = 0; i < 36; i++) {
        if (i == 8 || i == 13 || i == 18 || i == 23) out[i] = '-';
        else out[i] = hex[rand() % 16];
    }
    out[36] = '\0';
}

static void crear_sesion(const char *usuario, int rol, char *out_token) {
    pthread_mutex_lock(&mx_sesiones);
    generar_token(out_token);
    for (int i = 0; i < MAX_SESIONES; i++) {
        if (!sesiones[i].activo) {
            strncpy(sesiones[i].token,   out_token, 36);
            strncpy(sesiones[i].usuario, usuario,   63);
            sesiones[i].rol    = rol;
            sesiones[i].activo = 1;
            sesiones[i].creado = time(NULL);
            break;
        }
    }
    pthread_mutex_unlock(&mx_sesiones);
}

static int rol_de_token(const char *token) {
    if (!token || strlen(token) < 10) return 0;
    int rol = 0;
    pthread_mutex_lock(&mx_sesiones);
    for (int i = 0; i < MAX_SESIONES; i++) {
        if (sesiones[i].activo && strncmp(sesiones[i].token, token, 36) == 0) {
            rol = sesiones[i].rol;
            break;
        }
    }
    pthread_mutex_unlock(&mx_sesiones);
    return rol;
}

static void extraer_token(const char *req, char *out_token) {
    out_token[0] = '\0';
    const char *h = strstr(req, "X-Auth-Token:");
    if (!h) h = strstr(req, "x-auth-token:");
    if (!h) return;
    
    h += strlen("X-Auth-Token:");
    while (*h == ' ') h++;
    
    int i = 0;
    while (*h && *h != '\r' && *h != '\n' && i < 36) out_token[i++] = *h++;
    out_token[i] = '\0';
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   GENERACIÓN DE ALERTAS Y REGISTROS
   =============================================================== */

static void registrar_log(const char *msg) {
    FILE *f = fopen(LOG_PATH, "a");
    if (!f) return;
    
    time_t ahora = time(NULL);
    struct tm *t = localtime(&ahora);
    char ts[32];
    strftime(ts, sizeof(ts), "%Y-%m-%d %H:%M:%S", t);
    fprintf(f, "[%s] %s\n", ts, msg);
    fclose(f);
}

static void agregar_alerta(const char *motivo, const char *desc, const char *sev) {
    pthread_mutex_lock(&mx_alertas);
    if (alertas_count < MAX_ALERTAS) {
        strncpy(alertas[alertas_count].motivo,      motivo, 127);
        strncpy(alertas[alertas_count].descripcion, desc,   255);
        strncpy(alertas[alertas_count].severidad,   sev,    7);
        alertas[alertas_count].timestamp = time(NULL);
        alertas_count++;
    }
    pthread_mutex_unlock(&mx_alertas);
    
    char log_line[512];
    snprintf(log_line, sizeof(log_line), "[%s] %s: %s", sev, motivo, desc);
    registrar_log(log_line);
}

static void agregar_amenaza(const char *firma, const char *archivo,
                             const char *desc, const char *hash) {
    pthread_mutex_lock(&mx_amenazas);
    if (amenazas_count < MAX_AMENAZAS) {
        strncpy(amenazas[amenazas_count].firma,       firma,   127);
        strncpy(amenazas[amenazas_count].archivo,     archivo, 511);
        strncpy(amenazas[amenazas_count].descripcion, desc,    255);
        strncpy(amenazas[amenazas_count].hash,        hash,    64);
        amenazas[amenazas_count].timestamp = time(NULL);
        amenazas_count++;
    }
    pthread_mutex_unlock(&mx_amenazas);
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   CONSTRUCCIÓN DE RESPUESTAS JSON
   =============================================================== */

static int build_json_metricas(char *buf, int sz) {
    pthread_mutex_lock(&mx_metricas);
    int n = snprintf(buf, sz,
        "{\"memoria_usada\":%lu,\"memoria_libre\":%lu,"
        "\"memoria_cache\":%lu,\"swap_usada\":%lu,"
        "\"fallos_menores\":%lu,\"fallos_mayores\":%lu,"
        "\"paginas_activas\":%lu,\"paginas_inactivas\":%lu}",
        metricas_actuales.memoria_usada,
        metricas_actuales.memoria_libre,
        metricas_actuales.memoria_cache,
        metricas_actuales.swap_usada,
        metricas_actuales.fallos_menores,
        metricas_actuales.fallos_mayores,
        metricas_actuales.paginas_activas,
        metricas_actuales.paginas_inactivas);
    pthread_mutex_unlock(&mx_metricas);
    return n;
}

static int build_json_procesos(char *buf, int sz) {
    pthread_mutex_lock(&mx_procesos);
    int n = snprintf(buf, sz, "[");
    int top = procesos_count < 20 ? procesos_count : 20;
    for (int i = 0; i < top; i++) {
        double pct = procesos[i].mem_total_kb > 0
            ? (double)procesos[i].mem_kb / procesos[i].mem_total_kb * 100.0
            : 0.0;
        n += snprintf(buf+n, sz-n,
            "%s{\"pid\":%d,\"nombre\":\"%s\","
            "\"mem_kb\":%lu,\"mem_pct\":%.2f}",
            i ? "," : "",
            procesos[i].pid, procesos[i].nombre,
            procesos[i].mem_kb, pct);
    }
    n += snprintf(buf+n, sz-n, "]");
    pthread_mutex_unlock(&mx_procesos);
    return n;
}

static int build_json_archivos(char *buf, int sz) {
    pthread_mutex_lock(&mx_archivos);
    int n = snprintf(buf, sz, "[");
    for (int i = 0; i < archivos_count; i++) {
        n += snprintf(buf+n, sz-n,
            "%s{\"ruta\":\"%s\",\"hash\":\"%s\","
            "\"estado\":\"%s\",\"accion\":\"%s\","
            "\"timestamp\":%ld}",
            i ? "," : "",
            archivos[i].ruta, archivos[i].hash,
            archivos[i].estado, archivos[i].accion,
            (long)archivos[i].timestamp);
    }
    n += snprintf(buf+n, sz-n, "]");
    pthread_mutex_unlock(&mx_archivos);
    return n;
}

static int build_json_alertas(char *buf, int sz) {
    pthread_mutex_lock(&mx_alertas);
    int n = snprintf(buf, sz, "[");
    for (int i = alertas_count - 1; i >= 0; i--) {
        n += snprintf(buf+n, sz-n,
            "%s{\"motivo\":\"%s\",\"descripcion\":\"%s\","
            "\"severidad\":\"%s\",\"timestamp\":%ld}",
            (i < alertas_count-1) ? "," : "",
            alertas[i].motivo, alertas[i].descripcion,
            alertas[i].severidad, (long)alertas[i].timestamp);
    }
    n += snprintf(buf+n, sz-n, "]");
    pthread_mutex_unlock(&mx_alertas);
    return n;
}

static int build_json_amenazas(char *buf, int sz) {
    pthread_mutex_lock(&mx_amenazas);
    int n = snprintf(buf, sz, "[");
    for (int i = amenazas_count - 1; i >= 0; i--) {
        n += snprintf(buf+n, sz-n,
            "%s{\"firma\":\"%s\",\"archivo\":\"%s\","
            "\"descripcion\":\"%s\",\"hash\":\"%s\",\"timestamp\":%ld}",
            (i < amenazas_count-1) ? "," : "",
            amenazas[i].firma, amenazas[i].archivo,
            amenazas[i].descripcion, amenazas[i].hash,
            (long)amenazas[i].timestamp);
    }
    n += snprintf(buf+n, sz-n, "]");
    pthread_mutex_unlock(&mx_amenazas);
    return n;
}

static int build_json_cuarentena(char *buf, int sz) {
    pthread_mutex_lock(&mx_cuarentenas);
    int n = snprintf(buf, sz, "[");
    for (int i = 0; i < cuarentenas_count; i++) {
        n += snprintf(buf+n, sz-n,
            "%s{\"ruta\":\"%s\",\"timestamp\":%ld}",
            i ? "," : "",
            cuarentenas[i].ruta, (long)cuarentenas[i].timestamp);
    }
    n += snprintf(buf+n, sz-n, "]");
    pthread_mutex_unlock(&mx_cuarentenas);
    return n;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   THREAD 3 — SERVIDOR HTTP
   =============================================================== */

static void enviar_respuesta(int sock, int code, const char *ctype,
                              const char *body) {
    char header[512];
    snprintf(header, sizeof(header),
        "HTTP/1.1 %d OK\r\n"
        "Content-Type: %s\r\n"
        "Access-Control-Allow-Origin: *\r\n"
        "Access-Control-Allow-Methods: GET, POST, OPTIONS\r\n"
        "Access-Control-Allow-Headers: Content-Type, X-Auth-Token\r\n"
        "Content-Length: %zu\r\n"
        "Connection: close\r\n\r\n",
        code, ctype, strlen(body));
    ssize_t r;
    r = write(sock, header, strlen(header)); (void)r;
    r = write(sock, body, strlen(body));     (void)r;
}

static void manejar_request(int sock) {
    char req[8192] = {0};
    ssize_t total = read(sock, req, sizeof(req)-1);
    if (total < 0) total = 0;

    char metodo[8]={0}, ruta[256]={0};
    sscanf(req, "%7s %255s", metodo, ruta);

    /* Manejar preflight CORS */
    if (strcmp(metodo, "OPTIONS") == 0) {
        enviar_respuesta(sock, 200, "text/plain", "");
        return;
    }

    /* Validar token de autenticación */
    char token[40] = {0};
    extraer_token(req, token);
    int rol_actual = rol_de_token(token);   /* 0=no auth, 1=common, 2=admin */

    char *body_ptr = strstr(req, "\r\n\r\n");
    if (body_ptr) body_ptr += 4;

    /* ----------------------------------------------------------
       ENDPOINTS PÚBLICOS
       ---------------------------------------------------------- */

    /* GET /metricas - Métricas del sistema */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/metricas") == 0) {
        if (rol_actual == 0) { 
            enviar_respuesta(sock, 403, "application/json", "{\"error\":\"No autorizado\"}"); 
            return; 
        }
        char buf[1024];
        build_json_metricas(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* GET /procesos - Lista de procesos */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/procesos") == 0) {
        if (rol_actual == 0) { 
            enviar_respuesta(sock, 403, "application/json", "{\"error\":\"No autorizado\"}"); 
            return; 
        }
        char buf[65536];
        build_json_procesos(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* GET /archivos - Archivos escaneados */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/archivos") == 0) {
        if (rol_actual == 0) { 
            enviar_respuesta(sock, 403, "application/json", "{\"error\":\"No autorizado\"}"); 
            return; 
        }
        char buf[65536];
        build_json_archivos(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* GET /alertas - Alertas del sistema */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/alertas") == 0) {
        if (rol_actual == 0) { 
            enviar_respuesta(sock, 403, "application/json", "{\"error\":\"No autorizado\"}"); 
            return; 
        }
        char buf[131072];
        build_json_alertas(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* GET /amenazas - Amenazas detectadas */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/amenazas") == 0) {
        if (rol_actual == 0) { 
            enviar_respuesta(sock, 403, "application/json", "{\"error\":\"No autorizado\"}"); 
            return; 
        }
        char buf[65536];
        build_json_amenazas(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /login - Autenticación (público) */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/login") == 0) {
        char usuario[64]={0}, password[64]={0};
        if (body_ptr) {
            char *pu = strstr(body_ptr, "\"usuario\":\"");
            if (pu) { pu+=11; char *pe=strchr(pu,'"'); if(pe) strncpy(usuario,pu,pe-pu); }
            char *pp = strstr(body_ptr, "\"password\":\"");
            if (pp) { pp+=12; char *pe=strchr(pp,'"'); if(pe) strncpy(password,pp,pe-pp); }
        }
        
        int rol = autenticar_usuario(usuario, password);
        char resp[160];
        if (rol > 0) {
            char tok[37];
            crear_sesion(usuario, rol, tok);
            snprintf(resp,sizeof(resp),"{\"ok\":true,\"rol\":\"%s\",\"token\":\"%s\"}",
                     rol==2 ? "admin_user" : "common_user", tok);
        } else {
            snprintf(resp,sizeof(resp),"{\"ok\":false,\"mensaje\":\"No autorizado\"}");
        }
        enviar_respuesta(sock, 200, "application/json", resp);
        return;
    }

    /* ----------------------------------------------------------
       ENDPOINTS DE ADMINISTRADOR (requieren rol 2)
       ---------------------------------------------------------- */

    int requiere_admin =
        strcmp(ruta,"/proceso/info")==0      || strcmp(ruta,"/proceso/kill")==0      ||
        strcmp(ruta,"/cuarentena")==0        || strcmp(ruta,"/cuarentena/lista")==0  ||
        strcmp(ruta,"/blacklist/reload")==0  || strcmp(ruta,"/blacklist/upload")==0  ||
        strcmp(ruta,"/monitoreo/toggle")==0  || strcmp(ruta,"/escaneo/toggle")==0;

    if (requiere_admin && rol_actual != 2) {
        enviar_respuesta(sock, 403, "application/json",
                         "{\"error\":\"Requiere rol admin_user\"}");
        return;
    }

    /* POST /proceso/info - Información de un proceso específico */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/proceso/info") == 0) {
        int pid = 0;
        if (body_ptr) sscanf(strstr(body_ptr,"\"pid\":")?strstr(body_ptr,"\"pid\":")+6:"0","%d",&pid);
        
        struct process_info info;
        char buf[256];
        if (pid > 0 && syscall(SYS_GET_PROCESS_INFO, pid, &info) == 0) {
            double pct = info.mem_total_kb > 0
                ? (double)info.mem_kb / info.mem_total_kb * 100.0 : 0.0;
            snprintf(buf,sizeof(buf),
                "{\"pid\":%d,\"nombre\":\"%s\",\"mem_kb\":%lu,\"mem_pct\":%.2f}",
                info.pid, info.nombre, info.mem_kb, pct);
        } else {
            snprintf(buf,sizeof(buf),"{\"error\":\"Proceso no encontrado\"}");
        }
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /proceso/kill - Terminar un proceso */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/proceso/kill") == 0) {
        int pid = 0;
        if (body_ptr) sscanf(strstr(body_ptr,"\"pid\":")?strstr(body_ptr,"\"pid\":")+6:"0","%d",&pid);
        
        char buf[128];
        if (pid > 1 && kill(pid, SIGKILL) == 0) {
            snprintf(buf,sizeof(buf),"{\"ok\":true,\"mensaje\":\"Proceso %d terminado\"}",pid);
            char desc[64]; snprintf(desc,sizeof(desc),"PID %d eliminado",pid);
            agregar_alerta("Proceso matado", desc, "MEDIUM");
        } else {
            snprintf(buf,sizeof(buf),"{\"ok\":false,\"mensaje\":\"No se pudo matar proceso\"}");
        }
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* GET /cuarentena/lista - Lista de archivos en cuarentena */
    if (strcmp(metodo, "GET") == 0 && strcmp(ruta, "/cuarentena/lista") == 0) {
        char buf[32768];
        build_json_cuarentena(buf, sizeof(buf));
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /cuarentena - Poner archivo en cuarentena */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/cuarentena") == 0) {
        char archivo[512]={0};
        if (body_ptr) {
            char *pa = strstr(body_ptr, "\"ruta\":\"");
            if (pa) { pa+=8; char *pe=strchr(pa,'"'); if(pe) strncpy(archivo,pa,pe-pa); }
        }

        char buf[256];
        if (strlen(archivo) == 0) {
            snprintf(buf,sizeof(buf),"{\"ok\":false,\"mensaje\":\"Ruta invalida\"}");
            enviar_respuesta(sock, 200, "application/json", buf);
            return;
        }

        /* Verificar si ya esta en cuarentena */
        pthread_mutex_lock(&mx_cuarentenas);
        int ya_en_cuarentena = 0;
        for (int i = 0; i < cuarentenas_count; i++) {
            if (strcmp(cuarentenas[i].ruta, archivo) == 0) {
                ya_en_cuarentena = 1;
                break;
            }
        }
        pthread_mutex_unlock(&mx_cuarentenas);

        if (ya_en_cuarentena) {
            snprintf(buf,sizeof(buf),"{\"ok\":false,\"mensaje\":\"El archivo ya esta en cuarentena\"}");
            enviar_respuesta(sock, 200, "application/json", buf);
            return;
        }

        if (chmod(archivo, 0000) == 0) {
            snprintf(buf,sizeof(buf),"{\"ok\":true,\"mensaje\":\"Archivo en cuarentena\"}");
            char desc[512]; snprintf(desc,sizeof(desc),"Archivo: %s",archivo);
            agregar_alerta("Archivo puesto en cuarentena", desc, "HIGH");
            pthread_mutex_lock(&mx_cuarentenas);
            if (cuarentenas_count < MAX_CUARENTENA) {
                strncpy(cuarentenas[cuarentenas_count].ruta, archivo, 511);
                cuarentenas[cuarentenas_count].timestamp = time(NULL);
                cuarentenas_count++;
            }
            pthread_mutex_unlock(&mx_cuarentenas);
        } else {
            snprintf(buf,sizeof(buf),"{\"ok\":false,\"mensaje\":\"Error al poner en cuarentena\"}");
        }
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /blacklist/reload - Recargar blacklist desde disco */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/blacklist/reload") == 0) {
        cargar_blacklist();
        agregar_alerta("Actualización base de datos local",
                       "Blacklist recargada desde disco", "MEDIUM");
        enviar_respuesta(sock, 200, "application/json",
                         "{\"ok\":true,\"mensaje\":\"Blacklist recargada\"}");
        return;
    }

    /* POST /blacklist/upload - Subir nueva blacklist desde dashboard */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/blacklist/upload") == 0) {
        char buf[256];
        if (!body_ptr || strlen(body_ptr) == 0 || !strstr(body_ptr, "\"hash\"")) {
            snprintf(buf,sizeof(buf),
                "{\"ok\":false,\"mensaje\":\"Formato invalido: se espera {hashes:[{hash,nombre,...}]}\"}");
            enviar_respuesta(sock, 200, "application/json", buf);
            return;
        }

        int n = parsear_blacklist_buffer(body_ptr);
        if (n <= 0) {
            snprintf(buf,sizeof(buf),"{\"ok\":false,\"mensaje\":\"No se encontraron hashes validos\"}");
            enviar_respuesta(sock, 200, "application/json", buf);
            return;
        }

        /* Persistir en disco */
        FILE *fw = fopen(BLACKLIST_PATH, "w");
        if (fw) { fputs(body_ptr, fw); fclose(fw); }

        snprintf(buf,sizeof(buf),"{\"ok\":true,\"mensaje\":\"Blacklist actualizada: %d hashes\"}", n);
        agregar_alerta("Actualización base de datos local",
                       "Blacklist actualizada por subida de archivo", "MEDIUM");
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /monitoreo/toggle - Activar/desactivar monitoreo */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/monitoreo/toggle") == 0) {
        monitoreo_activo = !monitoreo_activo;
        char buf[64];
        snprintf(buf,sizeof(buf),"{\"activo\":%s}", monitoreo_activo?"true":"false");
        if (monitoreo_activo)
            agregar_alerta("Monitoreo del sistema activado","","LOW");
        else
            agregar_alerta("Monitoreo del sistema desactivado","","MEDIUM");
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* POST /escaneo/toggle - Activar/desactivar escaneo */
    if (strcmp(metodo, "POST") == 0 && strcmp(ruta, "/escaneo/toggle") == 0) {
        escaneo_activo = !escaneo_activo;
        char buf[64];
        snprintf(buf,sizeof(buf),"{\"activo\":%s}", escaneo_activo?"true":"false");
        enviar_respuesta(sock, 200, "application/json", buf);
        return;
    }

    /* Ruta no encontrada */
    enviar_respuesta(sock, 404, "application/json",
                     "{\"error\":\"Ruta no encontrada\"}");
}

/* Manejador de cliente en hilo separado */
static void *thread_cliente(void *arg) {
    int client = *(int *)arg;
    free(arg);

    struct timeval tv;
    tv.tv_sec = 5;
    tv.tv_usec = 0;
    setsockopt(client, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof(tv));
    setsockopt(client, SOL_SOCKET, SO_SNDTIMEO, &tv, sizeof(tv));

    manejar_request(client);
    close(client);
    return NULL;
}

static void *thread_http(void *arg) {
    (void)arg;
    int server_fd = socket(AF_INET, SOCK_STREAM, 0);
    if (server_fd < 0) { registrar_log("ERROR: socket HTTP"); return NULL; }

    int opt = 1;
    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    struct sockaddr_in addr = {0};
    addr.sin_family      = AF_INET;
    addr.sin_addr.s_addr = INADDR_ANY;
    addr.sin_port        = htons(HTTP_PORT);

    if (bind(server_fd, (struct sockaddr*)&addr, sizeof(addr)) < 0) {
        registrar_log("ERROR: bind HTTP"); close(server_fd); return NULL;
    }
    listen(server_fd, 20);

    char msg[64];
    snprintf(msg, sizeof(msg), "HTTP server escuchando en puerto %d", HTTP_PORT);
    registrar_log(msg);

    while (ejecutar) {
        int client = accept(server_fd, NULL, NULL);
        if (client < 0) continue;

        int *client_ptr = malloc(sizeof(int));
        *client_ptr = client;

        pthread_t t_cli;
        if (pthread_create(&t_cli, NULL, thread_cliente, client_ptr) != 0) {
            close(client);
            free(client_ptr);
            continue;
        }
        pthread_detach(t_cli);
    }
    close(server_fd);
    return NULL;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   MANEJADOR DE SEÑALES
   =============================================================== */

static void manejador_senales(int sig) {
    if (sig == SIGTERM || sig == SIGINT) ejecutar = 0;
}

/* ── Forward declarations ──*/
static void registrar_log(const char *msg);
static void agregar_alerta(const char *motivo, const char *desc, const char *sev);
static void agregar_amenaza(const char *firma, const char *archivo, const char *desc, const char *hash);

/* ===============================================================
   MAIN
   =============================================================== */

int main(void) {

    srand(time(NULL));

    /* -- 1. Convertirse en daemon -- */
    daemonizar();

    char msg[128];
    snprintf(msg, sizeof(msg), "Daemon SO2 iniciado PID=%ld", (long)getpid());
    registrar_log(msg);

    /* -- 2. Configurar señales -- */
    signal(SIGTERM, manejador_senales);
    signal(SIGINT,  manejador_senales);

    /* -- 3. Cargar blacklist -- */
    cargar_blacklist();

    /* -- 4. Lanzar hilos de trabajo -- */
    pthread_t t_mon, t_esc, t_http;
    pthread_create(&t_mon,  NULL, thread_monitoreo, NULL);
    pthread_create(&t_esc,  NULL, thread_escaneo,   NULL);
    pthread_create(&t_http, NULL, thread_http,      NULL);

    /* -- 5. Esperar a que terminen -- */
    pthread_join(t_mon,  NULL);
    pthread_join(t_esc,  NULL);
    pthread_join(t_http, NULL);

    registrar_log("Daemon SO2 terminado");
    return 0;
}