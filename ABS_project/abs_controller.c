#include "abs_controller.h"
#include "config_pins.h"
#define BUZZER_PIN 28

void abs_controller_init(){
  
}


ABS_Command abs_controller_process(WheelData data){
  ABS_Command cmd;
  cmd.buzzer_on = false;

  for(int i = 0; i < NUM_WHEELS;i++){
    float slip = (VEHICLE_SPEED - data.wheel_speed[i]) / VEHICLE_SPEED;

    if(slip > SLIP_THRESHOLD){
      cmd.abs_active[i] = true;
      cmd.buzzer_on = true;
    }
    else{
      cmd.abs_active[i] = false;
    }
  }
  return cmd;
}