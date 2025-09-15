#include "unity.h"
#include "leds.h"
#include "mock_errores.h"

static uint16_t virual_port;

void setUp(void) {
    leds_init_driver(&virual_port);
}

void tearDown(void) {
}

// al iniciar todos los leds estan apagados
void test_al_iniciar_todos_los_leds_estan_apagados(void) {
    uint16_t virual_port = 0xFFFF;
    leds_init_driver(&virual_port);

    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}

// prender un led y verificar que no cambia el resto
void test_prender_un_led_y_verificar_que_no_cambia_el_resto(void) {
    // prender el led 3
    leds_turn_on(3);
    TEST_ASSERT_EQUAL_HEX16(1 << 2, virual_port);
}

// prender un led cualquiera y apagarlo
void test_prender_un_led_cualquiera_y_apagarlo(void) {
    // prender el led 5
    leds_turn_on(5);
    // apagar el led 5
    leds_turn_off(5);
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}

// prender mas de un led, apagar uno y verificar que el resto siguen sin cambio
void test_prender_mas_de_un_led_apagar_uno_y_verificar_que_el_resto_sigue_sin_cambio(void) {
    leds_turn_on(3);
    leds_turn_on(5);
    leds_turn_off(3);

    TEST_ASSERT_EQUAL_HEX16(1 << 4, virual_port);
}

// tratar de manipular un led fuera de rango y comprobar que no se genera un error
void test_tratar_de_prender_un_led_fuera_de_rango_y_comprobar_que_se_genera_un_error(void) {
    RegistrarMensaje_ExpectAnyArgs();
    leds_turn_on(0);
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);

    RegistrarMensaje_ExpectAnyArgs();
    leds_turn_on(17);
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}

void test_tratar_de_apagar_un_led_fuera_de_rango_y_comprobar_que_se_genera_un_error(void) {
    RegistrarMensaje_ExpectAnyArgs();
    leds_turn_off(0);
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);

    RegistrarMensaje_ExpectAnyArgs();
    leds_turn_off(17);
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}

// prender todos los leds
void test_prender_todos_los_leds(void) {
    leds_turn_on_all_leds();
    TEST_ASSERT_EQUAL_HEX16(0xFFFF, virual_port);
}

// apagar todos los leds
void test_apagar_todos_los_leds(void) {
    leds_turn_on_all_leds();
    leds_turn_off_all_leds();
    TEST_ASSERT_EQUAL_HEX16(0x0000, virual_port);
}

// consultar si un led esta encendido
void test_consultar_si_un_led_esta_encendido(void) {
    TEST_ASSERT_FALSE(leds_is_on(4));
    leds_turn_on(4);
    TEST_ASSERT_TRUE(leds_is_on(4));
}

// consultar si un led esta apagado
