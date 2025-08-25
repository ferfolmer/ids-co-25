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

/** \brief Brief description of the file
 **
 ** Full file description
 **
 ** \addtogroup name Module denomination
 ** \brief Brief description of the module
 ** @{ */

/* === Headers files inclusions =============================================================== */

#include <stdlib.h>
#include "gpio.h"

/* === Macros definitions ====================================================================== */

/* === Private data type declarations ========================================================== */

/**
 * @brief Estructura de datos para representar la instancia del objeto GPIO
 *
 */
struct gpio_s {
    uint8_t port; /**< Puerto del GPIO */
    uint8_t bit;  /**< Bit del GPIO */
    bool output;  /**< Verdadero si es salida, falso si es entrada */
    bool state;   /**< Verdadero si está en alto, falso si está en bajo */
};

/* === Private variable declarations =========================================================== */

/* === Private function declarations =========================================================== */

/* === Public variable definitions ============================================================= */

/* === Private variable definitions ============================================================ */

/* === Private function implementation ========================================================= */

/* === Public function implementation ========================================================== */

gpio_t gpio_create(uint8_t port, uint8_t pin) {
    gpio_t self = malloc(sizeof(struct gpio_s));
    if (self) {
        self->port = port;
        self->bit = pin;
        self->output = false;
        self->state = false;
    }
    return self;
}

void gpio_set_output(gpio_t self, bool output) {
    self->output = output;
}

void gpio_set_state(gpio_t self, bool state) {
    self->state = state;
}

bool gpio_get_state(gpio_t self) {
    return self->state;
}

/* === End of documentation ==================================================================== */

/** @} End of module definition for doxygen */