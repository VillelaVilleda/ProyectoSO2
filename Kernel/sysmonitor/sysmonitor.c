#include <linux/kernel.h>
#include <linux/syscalls.h>
#include <linux/uaccess.h>
#include <linux/mm.h>
#include <linux/mmzone.h>
#include <linux/sched.h>
#include <linux/sched/signal.h>
#include <linux/string.h>
#include <linux/rcupdate.h>
#include <linux/pid.h>
#include <linux/slab.h>
#include "sysmonitor.h"

/* ─────────────────────────────────────────────
 * SYSCALL 1: sys_get_system_monitor
 * ───────────────────────────────────────────── */
SYSCALL_DEFINE1(get_system_monitor,
        struct system_metrics __user *, out)
{
    struct system_metrics m;
    struct sysinfo si;
    unsigned long act, inact;

    if (!out)
        return -EINVAL;

    si_meminfo(&si);

    m.memoria_libre  = si.freeram  * (si.mem_unit / 1024);
    m.swap_usada     = (si.totalswap - si.freeswap) * (si.mem_unit / 1024);
    m.memoria_cache  = si.bufferram * (si.mem_unit / 1024);
    m.memoria_usada  = (si.totalram - si.freeram - si.bufferram)
                       * (si.mem_unit / 1024);

    act   = global_node_page_state(NR_ACTIVE_ANON)
          + global_node_page_state(NR_ACTIVE_FILE);
    inact = global_node_page_state(NR_INACTIVE_ANON)
          + global_node_page_state(NR_INACTIVE_FILE);

    m.paginas_activas   = act;
    m.paginas_inactivas = inact;
    m.fallos_menores    = global_node_page_state(NR_ANON_MAPPED);
    m.fallos_mayores    = global_node_page_state(NR_FILE_MAPPED);

    if (copy_to_user(out, &m, sizeof(m)))
        return -EFAULT;

    return 0;
}

/* ─────────────────────────────────────────────
 * Ordenamiento por burbuja optimizado (descendente)
 * ───────────────────────────────────────────── */
static void bubble_sort_procesos(struct process_info *arr, int n)
{
    int i, j;
    struct process_info temp;
    int swapped;
    
    if (n <= 1)
        return;
    
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            /* Si el actual tiene menos memoria que el siguiente, intercambiar */
            if (arr[j].mem_kb < arr[j + 1].mem_kb) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
            break;
    }
}

/* ─────────────────────────────────────────────
 * SYSCALL 2: sys_get_process_list
 * ───────────────────────────────────────────── */
SYSCALL_DEFINE2(get_process_list,
        struct process_info __user *, buf,
        int __user *,                  count)
{
    struct task_struct *task;
    struct process_info *kbuf;
    int n = 0;
    int ret = 0;

    if (!buf || !count)
        return -EINVAL;

    kbuf = kmalloc_array(MAX_PROCESOS, sizeof(*kbuf), GFP_KERNEL);
    if (!kbuf)
        return -ENOMEM;

    /* Paso 1: Recopilar todos los procesos */
    rcu_read_lock();
    for_each_process(task) {
        if (n >= MAX_PROCESOS)
            break;
        kbuf[n].pid = task->pid;
        strncpy(kbuf[n].nombre, task->comm, sizeof(kbuf[n].nombre) - 1);
        kbuf[n].nombre[sizeof(kbuf[n].nombre) - 1] = '\0';
        if (task->mm) {
            kbuf[n].mem_kb       = (get_mm_rss(task->mm) << PAGE_SHIFT) / 1024;
            kbuf[n].mem_total_kb = (totalram_pages() << PAGE_SHIFT) / 1024;
        } else {
            kbuf[n].mem_kb       = 0;
            kbuf[n].mem_total_kb = 1;
        }
        n++;
    }
    rcu_read_unlock();

    /* Paso 2: Ordenar por memoria (mayor a menor) usando burbuja */
    if (n > 1) {
        printk(KERN_INFO "sys_get_process_list: Ordenando %d procesos\n", n);
        bubble_sort_procesos(kbuf, n);
        
        /* Debug: Mostrar los primeros 5 después de ordenar */
        for (int i = 0; i < 5 && i < n; i++) {
            printk(KERN_INFO "  [%d] PID=%d, MEM=%lu KB, NOMBRE=%s\n", 
                   i, kbuf[i].pid, kbuf[i].mem_kb, kbuf[i].nombre);
        }
    }

    /* Paso 3: Copiar al espacio de usuario */
    if (copy_to_user(buf, kbuf, n * sizeof(*kbuf)))
        ret = -EFAULT;
    else if (copy_to_user(count, &n, sizeof(n)))
        ret = -EFAULT;

    kfree(kbuf);
    return ret;
}

/* ─────────────────────────────────────────────
 * SYSCALL 3: sys_get_process_info
 * ───────────────────────────────────────────── */
SYSCALL_DEFINE2(get_process_info,
        pid_t,                        pid,
        struct process_info __user *, out)
{
    struct task_struct *task;
    struct process_info info;

    if (!out || pid <= 0)
        return -EINVAL;

    rcu_read_lock();
    task = pid_task(find_vpid(pid), PIDTYPE_PID);
    if (!task) {
        rcu_read_unlock();
        return -ESRCH;
    }
    info.pid = task->pid;
    strncpy(info.nombre, task->comm, sizeof(info.nombre) - 1);
    info.nombre[sizeof(info.nombre) - 1] = '\0';
    if (task->mm) {
        info.mem_kb       = (get_mm_rss(task->mm) << PAGE_SHIFT) / 1024;
        info.mem_total_kb = (totalram_pages() << PAGE_SHIFT) / 1024;
    } else {
        info.mem_kb       = 0;
        info.mem_total_kb = 1;
    }
    rcu_read_unlock();

    if (copy_to_user(out, &info, sizeof(info)))
        return -EFAULT;

    return 0;
}
