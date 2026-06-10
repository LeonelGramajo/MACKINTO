#ifndef typedef_h
#define typedef_h

#include <stdint.h>
#include "stm32f103xb.h"
#include <stdbool.h> //no se usa porque siempre me tira error 
#include <ctype.h>

void on_off(char puerto, uint16_t  pin, uint32_t estPin);

int read(char puerto, uint16_t  pin);

void configled(char puerto, uint16_t  pin, unsigned int func);

void configpul(char puerto, uint16_t  pin, unsigned int func);

#endif
