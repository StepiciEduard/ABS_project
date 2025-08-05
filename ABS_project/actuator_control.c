#include "abs_controller.h"
#include "config_pins.h"
#include "pico/stdlib.h"
#include "pico/stdio.h"
#include "tone_generator.h"


const int LED_PINS[NUM_LED] = {LED_ST_S, LED_ST_J, LED_DR_S, LED_DR_J, LED_ABS};
void actuator_control_init(){
  for(int i = 0; i < NUM_LED; i++){
    gpio_init(LED_PINS[i]);
    gpio_set_dir(LED_PINS[i], GPIO_OUT);
  }

  gpio_init(BUZZER_PIN);
  gpio_set_dir(BUZZER_PIN, GPIO_OUT);
  gpio_put(BUZZER_PIN, 0);
}

void actuator_control_execute(ABS_Command cmd){
  for(int i = 0; i < NUM_LED - 1; i++){
    gpio_put(LED_PINS[i], cmd.abs_active[i]);
  }

    gpio_put(LED_ABS, cmd.buzzer_on);    
    if (cmd.buzzer_on) {
    tone_generator_beep_short();
}

}