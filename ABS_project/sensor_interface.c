#include "stdio.h"
#include "pico/stdlib.h"
#include "config_pins.h"
#include "sensor_interface.h"

const int BTNS[NUM_WHEELS] = {BTN_ST_S, BTN_ST_J, BTN_DR_S, BTN_DR_J};
void sensor_interface_init(){
  for(int i = 0; i < NUM_WHEELS; i++){
      gpio_init(BTNS[i]);
      gpio_set_dir(BTNS[i],GPIO_IN);
      gpio_pull_up(BTNS[i]);
}
}

WheelData sensor_interface_read(){
  WheelData data;
  for (int i = 0; i < NUM_WHEELS; i++){
    if(gpio_get(BTNS[i])){
      data.wheel_speed[i] = VEHICLE_SPEED;
    }
    else{
      data.wheel_speed[i] = 0.0f;
    }
  }
  return data;
}