#ifndef _SYSMONITOR_H
#define _SYSMONITOR_H

#include <linux/types.h>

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
    pid_t         pid;
    char          nombre[64];
    unsigned long mem_kb;
    unsigned long mem_total_kb;
};

#define MAX_PROCESOS 512

#endif
