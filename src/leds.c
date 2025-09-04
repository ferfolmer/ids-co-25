#include "leds.h"

static uint16_t * port;

void leds_init_driver(uint16_t * virual_port) {
    port = virual_port;
    *port = 0x0000; // Apagar todos los LEDs
}

void leds_turn_on(int led) {
    *port = 1 << 2;
}

void leds_turn_off(int led) {
    *port = 0x0000;
}
