#include "leds.h"
#include <stdbool.h>
#include "errores.h"

#define ALL_LED_OFF       0x0000
#define FIRST_BIT         1
#define LED_TO_BIT_OFFSET 1

static uint16_t * port;
static uint16_t led_to_mask(int led) {
    return FIRST_BIT << (led - LED_TO_BIT_OFFSET);
}

static bool is_led_valid(int led) {
    bool result = (led > 0 && led < 17);
    if (!result) {
        Alerta("LED fuera de rango");
    }
    return result;
}

void leds_init_driver(uint16_t * virual_port) {
    port = virual_port;
    leds_turn_off_all_leds();
}

void leds_turn_on(int led) {
    if (!is_led_valid(led)) {
        return;
    }
    *port |= led_to_mask(led);
}

void leds_turn_off(int led) {
    if (!is_led_valid(led)) {
        return;
    }
    *port &= ~led_to_mask(led);
}

void leds_turn_on_all_leds(void) {
    *port = ~ALL_LED_OFF;
}

void leds_turn_off_all_leds(void) {
    *port = ALL_LED_OFF;
}

bool leds_is_on(int led) {
    if (!is_led_valid(led)) {
        return false;
    }
    return (*port & led_to_mask(led));
}
