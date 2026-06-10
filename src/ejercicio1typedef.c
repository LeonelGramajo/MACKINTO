/*1.
Realizar con y sin tipos de estructura de datos una librería para la configuración
 y la utilización de entradas y salidas de la placa. 
Es decir, que contenga funciones que donde se puedan leer valores e imprimir, también que sea una
 configuración completa.*/
#include "stm32f103xb.h"
#include "typedef.h"

#define PUL 1   

int main(void){

    gpio_on_off_t ledInterno; //hago que la variable gpio_on_off_t se llame ahora ledInterno
    ledInterno.puerto = GPIOC; //agarro led interno y llamo a uno de sus valores (puerto) y lo igualo
    ledInterno.pin = 13; // hago lo mismo con el pin
    gpio_read_t pulsador;
    pulsador.puerto = GPIOB;
    pulsador.pin = PUL;

    gpio_config_t configled;   //esto esta bien?
    configled.puerto = ledInterno.puerto;
    configled.pin = ledInterno.pin;
    configled.IO = 0x1;   // salida push pull
    gpio_config_t configpul = {GPIOB, PUL, 0x8};
    configpul.puerto = pulsador.puerto;
    configpul.pin    = pulsador.pin;
    configpul.IO   = 0x8;  // entrada pull-up

        gpio_config(&configled);
        gpio_config(&configpul);

GPIOB -> BSRR |= (1<<PUL); // pongo el pulsador en estado alto

while(1){


if(gpio_read(&pulsador)) ledInterno.estPin = 1; //leo el pulsador, si es verdadero, el estado del pin es uno
else ledInterno.estPin = 0; //sino es 0
gpio_on_off(&ledInterno); 
}
}