#ifndef SENSOR_INTERFACE_H
#define SENSOR_INTERFACE_H


#include "config_pins.h"

typedef struct {
    float wheel_speed[NUM_WHEELS];
} WheelData;

void sensor_interface_init();
WheelData sensor_interface_read();

#endif