#ifndef GPIO_INIT_H
#define GPIO_INIT_H

#include "driver/gpio.h"

// NOTE: Please verify these pin definitions against your hardware schematic.
#define LED_PIN     GPIO_NUM_6
#define VOLT_PIN    GPIO_NUM_2
#define SIG_PIN     GPIO_NUM_4
#define TRIGGER_PIN GPIO_NUM_7
#define AUX_PIN     GPIO_NUM_13
// Original code used GPIO_NUM_22, which is invalid for ESP32-S3.
// Changed to a valid pin. The compiler suggested GPIO_NUM_42 as another option.


void gpio_init_all(void);

#endif // GPIO_INIT_H