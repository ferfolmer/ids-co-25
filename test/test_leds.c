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

//prender un led y verificar que no cambia el resto
void test_prender_un_led_y_verificar_que_no_cambia_el_resto(void) {
    uint16_t virual_port;

    leds_init_driver(&virual_port);
    //prender el led 3
    leds_turn_on(3);

    TEST_ASSERT_EQUAL_HEX16(1 << 2, virual_port);
}