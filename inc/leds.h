#include <stdint.h>
#include <stdbool.h>

void leds_init_driver(uint16_t * virual_port);

void leds_turn_on(int led);

void leds_turn_off(int led);

void leds_turn_on_all_leds(void);

void leds_turn_off_all_leds(void);

bool leds_is_on(int led);
