#ifndef typedef_h
#define typedef_h

#include <stdint.h>
#include "stm32f103xb.h"
//punto 1)
typedef struct { //creo una estructura, que se llamara en este caso gpio_on_off_t
GPIO_TypeDef* puerto; // Qué puerto es
unsigned int pin; // Número de pin
unsigned int estPin; // Estado del pin
} gpio_on_off_t;

void gpio_on_off(gpio_on_off_t*);

typedef struct{
GPIO_TypeDef* puerto;
unsigned int pin;
unsigned int estPin; // Estado del pin
} gpio_read_t;

int gpio_read(gpio_read_t*);

typedef struct{
GPIO_TypeDef* puerto;
unsigned int pin;
unsigned int IO;
} gpio_config_t;

void gpio_config(gpio_config_t*);
//fin punto 1
//punto 2:
typedef struct{
    //Entradas
GPIO_TypeDef* puertoIn;
unsigned int I0;
unsigned int I1;
unsigned int I2;
    //Selectoras
GPIO_TypeDef* puertoSe;
unsigned int S0;
unsigned int S1;
    //Salida
GPIO_TypeDef* puertoOut;
unsigned int salida;
} gpio_mux_t;

void gpio_mux(gpio_mux_t*);

//fin punto 2
#endif
