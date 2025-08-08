/*
 * PWM2.h
 *
 * Created: 4/9/2025 9:50:24 AM
 *  Author: Nico
 */ 


#ifndef DISPLAY7SEG_H
#define DISPLAY7SEG_H

#include <avr/io.h>

// Prototipo de la función para mostrar el número
void display_number(volatile uint8_t *port, uint8_t number);

#endif
