#ifndef WIFI_TASK_H
#define WIFI_TASK_H

#include "freertos/FreeRTOS.h"
#include "freertos/event_groups.h"

extern EventGroupHandle_t g_wifi_event_group;

void wifi_task(void *pvParameters);

#endif // WIFI_TASK_H