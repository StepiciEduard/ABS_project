#include "pico/stdlib.h"
#include "tone_generator.h"
#include "config_pins.h"

void tone_generator_init() {
    gpio_init(BUZZER_PIN);
    gpio_set_dir(BUZZER_PIN, GPIO_OUT);
    gpio_put(BUZZER_PIN, 0);
}

void tone_generator_beep_short() {
    for (int i = 0; i < 100; i++) {
        gpio_put(BUZZER_PIN, 1);
        sleep_us(500);
        gpio_put(BUZZER_PIN, 0);
        sleep_us(500);
    }
}
