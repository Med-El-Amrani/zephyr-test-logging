#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(main, LOG_LEVEL_DBG);

int main(void)
{
    printk("\n\n");
    printk("=====================================\n");
    printk("=== TEST LOGGING APPLICATION ===\n");
    printk("=====================================\n");
    printk("Using printk() - direct output\n\n");
    
    LOG_INF("This is an INFO log message");
    LOG_WRN("This is a WARNING log message");
    LOG_ERR("This is an ERROR log message");
    LOG_DBG("This is a DEBUG log message");
    
    int counter = 0;
    
    while (1) {
        printk("printk counter: %d\n", counter);
        LOG_INF("LOG_INF counter: %d", counter);
        
        counter++;
        k_msleep(2000);  // 2000 ms = 2 secondes
    }
    
    return 0;
}
