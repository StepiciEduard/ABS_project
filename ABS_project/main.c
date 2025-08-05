#include "stdio.h"
#include "pico/stdlib.h"
#include "pico/stdio.h"
#include "sensor_interface.h"
#include "config_pins.h"
#include "actuator_control.h"



int main(){
  sensor_interface_init();
  abs_controller_init();
  actuator_control_init();


  while(1){
        WheelData wheels = sensor_interface_read();
        ABS_Command cmd = abs_controller_process(wheels);
        actuator_control_execute(cmd);
        sleep_ms(10);
  }
  return 0;
}



