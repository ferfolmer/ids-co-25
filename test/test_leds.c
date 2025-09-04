#include "unity.h"
#include "leds.h"

void setUp(void) {
}

void tearDown(void) {
}

void test_al_iniciar_todos_los_leds_estan_apagados(void) {
    uint16_t virual_port = 0xFFFF;
    leds_init_driver(&virual_port);

    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}