#include "stm32f103xb.h"
#include "typedef.h"

#define PUL 1

int main(void){
gpio_on_off_t ledInterno; //hago que la variable gpio_on_off_t se llame ahora ledInterno
ledInterno.puerto = GPIOC; //agarro led interno y llamo a uno de sus valores (puerto) y lo igualo
ledInterno.pin = 13; // hago lo mismo con el pin

RCC->APB2ENR |= RCC_APB2ENR_IOPCEN|RCC_APB2ENR_IOPBEN;

ledInterno.puerto -> CRH &=~(0xF<<((ledInterno.pin%8)*4)); //declaro led interno como salida
ledInterno.puerto -> CRH |= (0x1<<((ledInterno.pin%8)*4));

GPIOB -> CRL &=~(0xF<<(PUL*4)); //declaro pulsador como entrada
GPIOB -> CRL |= (0x8<<(PUL*4));
GPIOB -> BSRR |= (1<<PUL); // pongo el pulsador en estado alto

while(1){
if(GPIOB->IDR&(1<<PUL)) ledInterno.estPin = 1; //leo el pulsador, si es verdadero, el estado del pin es uno
else ledInterno.estPin = 0; //sino es 0
gpio_on_off(&ledInterno); 
}