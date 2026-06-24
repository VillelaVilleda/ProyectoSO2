#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/proc_fs.h>
#include <linux/uaccess.h>
#include <linux/kprobes.h>
#include <linux/fs.h>
#include <linux/dcache.h>
#include <linux/spinlock.h>
#include <linux/wait.h>
#include <linux/sched.h>
#include <linux/timekeeping.h>
#include <linux/rtc.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("201944260");
MODULE_DESCRIPTION("LKM Proyecto SO2 - Monitor de archivos");

#define PROC_NAME    "so2_monitor"
#define MONITOR_DIR  "/home/jose/monitor_so2"
#define MONITOR_LEN  (sizeof(MONITOR_DIR) - 1)
#define QUEUE_SIZE   128
#define EVENT_LEN    768

/* Cola circular de eventos */
static char event_queue[QUEUE_SIZE][EVENT_LEN];
static int  q_head, q_tail, q_count;
static DEFINE_SPINLOCK(q_lock);
static DECLARE_WAIT_QUEUE_HEAD(q_wait);

/* Verifica si la ruta está dentro del directorio monitoreado */
static int en_monitor(const char *r) {
    char c;
    if (!r || strncmp(r, MONITOR_DIR, MONITOR_LEN)) return 0;
    c = r[MONITOR_LEN];
    return c == '/' || c == '\0';
}

/* Ignora archivos temporales */
static int es_temp(const char *r) {
    return strstr(r, ".goutputstream") || strstr(r, ".~lock.") ||
           strstr(r, ".swp")           || strstr(r, ".swx")   ||
           strstr(r, "~");
}

/* Obtiene ruta absoluta desde dentry */
static char *get_ruta(struct dentry *d, char *buf, int sz) {
    char *r;
    if (!d) return NULL;
    r = dentry_path_raw(d, buf, sz);
    return IS_ERR(r) ? NULL : r;
}

/* Encola un evento con formato JSON */
static void encolar(const char *accion, const char *ruta) {
    unsigned long f;
    struct timespec64 ts;
    ktime_get_real_ts64(&ts);

    spin_lock_irqsave(&q_lock, f);
    if (q_count == QUEUE_SIZE) {
        q_head = (q_head + 1) % QUEUE_SIZE;
        q_count--;
    }
    snprintf(event_queue[q_tail], EVENT_LEN,
             "{\"accion\":\"%s\",\"ruta\":\"%s\",\"timestamp\":%lld}\n",
             accion, ruta, (long long)ts.tv_sec);
    q_tail = (q_tail + 1) % QUEUE_SIZE;
    q_count++;
    spin_unlock_irqrestore(&q_lock, f);

    printk(KERN_INFO "LKM_SO2: %s -> %s\n", accion, ruta);
    wake_up_interruptible(&q_wait);
}

/* Handler: creacion de archivo */
static int h_create(struct kprobe *p, struct pt_regs *regs) {
    char buf[512];
    char *ruta = get_ruta((struct dentry *)regs->si, buf, sizeof(buf));
    if (ruta && en_monitor(ruta) && !es_temp(ruta))
        encolar("CREADO", ruta);
    return 0;
}

/* Handler: escritura/modificacion */
static int h_write(struct kprobe *p, struct pt_regs *regs) {
    struct file *f = (struct file *)regs->di;
    char buf[512];
    char *ruta;
    if (!f) return 0;
    ruta = get_ruta(f->f_path.dentry, buf, sizeof(buf));
    if (ruta && en_monitor(ruta) && !es_temp(ruta))
        encolar("MODIFICADO", ruta);
    return 0;
}

/* Handler: renombrado */
static int h_rename(struct kprobe *p, struct pt_regs *regs) {
    char ob[256], nb[256];
    char *old = get_ruta((struct dentry *)regs->si, ob, sizeof(ob));
    char *new = get_ruta((struct dentry *)regs->cx, nb, sizeof(nb));
    if (!new || !en_monitor(new) || es_temp(new)) return 0;
    if (old && (en_monitor(old) || es_temp(old)))
        encolar("RENOMBRADO", new);
    else
        encolar("CREADO", new);
    return 0;
}

/* kprobes registrados */
static struct kprobe kprobes[] = {
    { .symbol_name = "security_inode_create", .pre_handler = h_create },
    { .symbol_name = "vfs_write",             .pre_handler = h_write  },
    { .symbol_name = "security_inode_rename", .pre_handler = h_rename },
};
#define N_KPROBES ARRAY_SIZE(kprobes)

/* Lectura bloqueante desde /proc/so2_monitor */
static ssize_t proc_read(struct file *file, char __user *ubuf,
                          size_t count, loff_t *off) {
    char tmp[EVENT_LEN];
    size_t len;
    unsigned long f;

    if (wait_event_interruptible(q_wait, q_count > 0))
        return -EINTR;

    spin_lock_irqsave(&q_lock, f);
    if (!q_count) {
        spin_unlock_irqrestore(&q_lock, f);
        return 0;
    }
    strncpy(tmp, event_queue[q_head], EVENT_LEN - 1);
    tmp[EVENT_LEN - 1] = '\0';
    q_head = (q_head + 1) % QUEUE_SIZE;
    q_count--;
    spin_unlock_irqrestore(&q_lock, f);

    len = min(strlen(tmp), count);
    return copy_to_user(ubuf, tmp, len) ? -EFAULT : (ssize_t)len;
}

static ssize_t proc_write(struct file *f, const char __user *u,
                           size_t c, loff_t *o) {
    return c;
}

static const struct proc_ops proc_fops = {
    .proc_read  = proc_read,
    .proc_write = proc_write,
};

/* Init */
static int __init monitor_init(void) {
    int i, ret;
    if (!proc_create(PROC_NAME, 0666, NULL, &proc_fops)) {
        printk(KERN_ERR "LKM_SO2: error creando /proc/%s\n", PROC_NAME);
        return -ENOMEM;
    }
    for (i = 0; i < N_KPROBES; i++) {
        ret = register_kprobe(&kprobes[i]);
        printk(KERN_INFO "LKM_SO2: kprobe [%s] %s\n",
               kprobes[i].symbol_name, ret < 0 ? "FALLO" : "OK");
    }
    printk(KERN_INFO "LKM_SO2: iniciado. Monitoreando: %s\n", MONITOR_DIR);
    return 0;
}

/* Exit */
static void __exit monitor_exit(void) {
    int i;
    for (i = 0; i < N_KPROBES; i++)
        unregister_kprobe(&kprobes[i]);
    remove_proc_entry(PROC_NAME, NULL);
    printk(KERN_INFO "LKM_SO2: descargado.\n");
}

module_init(monitor_init);
module_exit(monitor_exit);
