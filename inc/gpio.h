/************************************************************************************************
Copyright (c) 2025, Fernando Folmer <ferfolmer95@gmail.com>

Permission is hereby granted, free of charge, to any person obtaining a copy of this software and
associated documentation files (the "Software"), to deal in the Software without restriction,
including without limitation the rights to use, copy, modify, merge, publish, distribute,
sublicense, and/or sell copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all copies or substantial
portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT
NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND
NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES
OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.

SPDX-License-Identifier: MIT
*************************************************************************************************/

#ifndef GPIO_H
#define GPIO_H

/** \brief Brief description of the file
 **
 ** Full file description
 **
 ** \addtogroup name Module denomination
 ** \brief Brief description of the module
 ** @{ */

/* === Headers files inclusions ================================================================ */

#include <stdint.h>
#include <stdbool.h>

/* === Cabecera C++ ============================================================================ */

#ifdef __cplusplus
extern "C" {
#endif

/* === Public macros definitions =============================================================== */

/* === Public data type declarations =========================================================== */

/**
 * @brief Puntero a estructura de dato para representar la instancia del objeto GPIO
 *
 */
typedef struct gpio_s * gpio_t;

/* === Public variable declarations ============================================================ */

/* === Public function declarations ============================================================ */

/**
 * @brief Crea una nueva instancia de un objeto GPIO
 *
 * @param port Puerto del GPIO
 * @param pin Pin del GPIO
 * @return gpio_t Puntero a la instancia del objeto GPIO
 */
gpio_t gpio_create(uint8_t port, uint8_t pin);

/**
 * @brief Configura el GPIO como entrada o salida
 *
 * @param gpio Puntero a la instancia del objeto GPIO (devuelta por \ref gpio_create "gpio_create")
 * @param output Verdadero si se configura como salida, falso si se configura como entrada
 */
void gpio_set_output(gpio_t gpio, bool output);

/**
 * @brief Establece el estado del GPIO
 *
 * @param gpio Puntero a la instancia del objeto GPIO (devuelta por \ref gpio_create "gpio_create")
 * @param state Verdadero si se establece en alto, falso si se establece en bajo
 */
void gpio_set_state(gpio_t gpio, bool state);

/**
 * @brief Obtiene el estado del GPIO
 *
 * @param gpio Puntero a la instancia del objeto GPIO (devuelta por \ref gpio_create "gpio_create")
 * @return verdadero si el GPIO está en alto
 * @return falso si el GPIO está en bajo
 */
bool gpio_get_state(gpio_t gpio);

/* === End of documentation ==================================================================== */

#ifdef __cplusplus
}
#endif

/** @} End of module definition for doxygen */

#endif /* GPIO_H */