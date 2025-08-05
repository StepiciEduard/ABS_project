#include <stdbool.h>
#include "sensor_interface.h"

typedef struct {
    bool abs_active[4];
    bool buzzer_on;
} ABS_Command;

void abs_controller_init();
ABS_Command abs_controller_process(WheelData data);


