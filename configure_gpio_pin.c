#include <stdint.h>
#include "driver/gpio.h"
void configure_gpio_pin(uint8_t pin_num)
{
    gpio_config_t phil =
    {
        .mode = GPIO_MODE_OUTPUT,
        .pin_bit_mask = 1ULL <<pin_num,
        .intr_type = GPIO_INTR_DISABLE
    };
    gpio_config(&phil);
}