/*2. Realizar mediante estructura de tipos de datos una librería para un multiplexor 3 a 1 con sus entradas selectoras*/
//3 entradas una salida y 2 pines selectores. Binario
#include "stm32f103xb.h"
#include "typedef.h"



int main(void){

gpio_mux_t mux;
mux.puertoIn = GPIOA;
mux.puertoSe = GPIOB;
mux.puertoOut = GPIOC;
mux.I0 = 3;
mux.I1 = 4;
mux.I2 = 5;
mux.S0 = 6;
mux.S1 = 7;
mux.salida = 13;

RCC->APB2ENR |= RCC_APB2ENR_IOPCEN|RCC_APB2ENR_IOPBEN|RCC_APB2ENR_IOPAEN;

//config entradas
mux.puertoIn -> CRH &=~(0xF<<(mux.I0*4)); //0
mux.puertoIn -> CRH |= (0x8<<(mux.I0*4));
mux.puertoIn -> CRH &=~(0xF<<(mux.I1*4)); //0
mux.puertoIn -> CRH |= (0x8<<(mux.I1*4));
mux.puertoIn -> CRH &=~(0xF<<(mux.I2*4)); //0
mux.puertoIn -> CRH |= (0x8<<(mux.I2*4));

//config selectoras

mux.puertoSe -> CRH &=~(0xF<<(mux.S0*4)); //0
mux.puertoSe -> CRH |= (0x8<<(mux.S0*4));
mux.puertoSe -> CRH &=~(0xF<<(mux.S1*4)); //0
mux.puertoSe -> CRH |= (0x8<<(mux.S1*4));

//config salida

mux.puertoOut -> CRH &=~(0xF<<((mux.salida%8)*4)); //0
mux.puertoOut -> CRH |= (0x1<<((mux.salida%8)*4));



while(1){

}

}