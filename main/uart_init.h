#ifndef UART_INIT_H
#define UART_INIT_H

#include "driver/uart.h"
#include "freertos/FreeRTOS.h"
#include <stddef.h>

// NOTE: Please verify these UART settings against your hardware.
#define LORA_UART_NUM   UART_NUM_0
#define LORA_TX_PIN     43
#define LORA_RX_PIN     44
#define LORA_BAUD       9600
#define UART_BUF_SIZE   1024

void uart_init_lora(void);
int uart_read_lora(char *buffer, size_t max_len, TickType_t timeout);
void uart_write_lora(const char *data, size_t len);

#endif // UART_INIT_H