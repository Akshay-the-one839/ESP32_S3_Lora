#ifndef STATE_MANAGER_H
#define STATE_MANAGER_H

#include "freertos/FreeRTOS.h"
#include "freertos/semphr.h"
#include <stdbool.h>

#define MAX_ID_LEN 20

typedef struct {
    // Device and server credentials
    char device_id[MAX_ID_LEN];
    char token_id[MAX_ID_LEN];
    char slave_id1[MAX_ID_LEN];
    char slave_id2[MAX_ID_LEN];
    char slave_id3[MAX_ID_LEN];

    // LoRa data received
    char rec[512];
    char SID[2];
    char vu1[2], state1[2];
    char vu2[2], state2[2];
    char vu3[2], state3[2];
    char vu4[2], state4[2];
    char vu5[2], state5[2];
    char vu6[2], state6[2];
    char vu7[2], state7[2];
    char vu8[2], state8[2];

    // Valve acknowledgements
    char vack1[8], vack2[8], vack3[8], vack4[8];
    char vack5[8], vack6[8], vack7[8], vack8[8];

    // Command to be sent to LoRa
    char pending_cmd[512];

    // System flags and state variables
    int val;
    bool server_update_pending;
    bool wifi_connected;
    bool internet_ready;
    bool require_setup;

} system_state_t;

extern system_state_t g_state;
extern SemaphoreHandle_t g_state_mutex;
extern SemaphoreHandle_t g_cmd_mutex;

void state_manager_init(void);
void state_lock(void);
void state_unlock(void);
bool state_try_lock(TickType_t timeout);

#endif // STATE_MANAGER_H