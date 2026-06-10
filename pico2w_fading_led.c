#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/pwm.h"

#define LED_PIN 16


int main()
{
    stdio_init_all();

    gpio_set_function(LED_PIN, GPIO_FUNC_PWM);

    uint slice_num = pwm_gpio_to_slice_num(LED_PIN);

    pwm_set_wrap(slice_num, 255);
    pwm_set_enabled(slice_num, true);

    while (true) {
        // Fade in
        for (int brightness = 0; brightness <= 255; brightness++) {
            pwm_set_gpio_level(LED_PIN, brightness);
            sleep_ms(10);
        }
        //Fade out
        for (int brightness = 225; brightness >= 0; brightness--) {
            pwm_set_gpio_level(LED_PIN, brightness);
            sleep_ms(10);
        }
    }
}
