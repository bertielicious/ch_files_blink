#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "configure_gpio_pin.h"
#include "driver/gpio.h"

enum {LO, HI};
#define gpio 5

void app_main(void)
{
    configure_gpio_pin(gpio);
    
    while(1)
    {
        gpio_set_level(gpio, HI);
        vTaskDelay(100 / portTICK_PERIOD_MS);
        gpio_set_level(gpio, LO);
        vTaskDelay(100 / portTICK_PERIOD_MS);
    }
}
