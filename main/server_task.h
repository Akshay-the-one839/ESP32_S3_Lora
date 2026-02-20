#ifndef SERVER_TASK_H
#define SERVER_TASK_H

#include "freertos/FreeRTOS.h"
#include "freertos/semphr.h"

extern SemaphoreHandle_t g_http_mutex;

int compare_id(const char *slave_id);
void server_task(void *pvParameters);

#endif // SERVER_TASK_H