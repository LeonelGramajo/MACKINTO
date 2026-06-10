#include "typedef.h"

void gpio_on_off(gpio_on_off_t* pinElegido){ //la variable que eligio el usuario se llama pinelegido
if(pinElegido->estPin) pinElegido->puerto -> BSRR |=(1<<pinElegido->pin);
else pinElegido->puerto -> BSRR |=(1<<(pinElegido->pin+16));
}

int gpio_read(gpio_read_t* pinElegido){ //lee un pin
                           //↓ por qué marca warning? 
    pinElegido -> puerto -> IDR&(1<<pinElegido->pin);  
return(pinElegido -> estPin);
}

void gpio_config(gpio_config_t* pinElegido){

    // Habilita el reloj según el puerto
    if(pinElegido->puerto == GPIOA)
        RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;
    else if(pinElegido->puerto == GPIOB)
        RCC->APB2ENR |= RCC_APB2ENR_IOPBEN;
    else if(pinElegido->puerto == GPIOC)
        RCC->APB2ENR |= RCC_APB2ENR_IOPCEN;

    if(pinElegido-> pin < 8){  // CRL (pines 0-7)
        pinElegido->puerto->CRL &=~(0xF<<(pinElegido->pin*4));
        pinElegido->puerto->CRL |= (pinElegido->IO<<(pinElegido->pin*4));
    } else {                  // CRH (pines 8-15)
        pinElegido->puerto->CRH &=~(0xF<<((pinElegido->pin%8)*4));
        pinElegido->puerto->CRH |= (pinElegido->IO<<((pinElegido->pin%8)*4));
    }
}

//ejercicio 2:

void gpio_mux(gpio_mux_t* pinElegido){
    //selectores
   unsigned int S0 = pinElegido -> puertoSe -> IDR&(1<<pinElegido->S0);
    unsigned int S1 = pinElegido -> puertoSe -> IDR&(1<<pinElegido->S1);
    //me fijo los valores ahora
    unsigned int entrada; 
    if (!S0 && !S1) entrada = pinElegido -> puertoIn -> IDR&(1 << pinElegido -> I0) ; //SI LAS DOS SON 0
    else if (!S0 && S1) entrada = pinElegido -> puertoIn -> IDR&(1 << pinElegido -> I1) ; //SI S1 ES 1
    else if (S0 && !S1) entrada = pinElegido -> puertoIn -> IDR&(1 << pinElegido -> I2) ; //SI S0 ES 1

    //Lo mando a la salida:
    //warning?
    if(entrada){
        pinElegido -> puertoOut -> BSRR |= (1<<pinElegido -> salida);
     } else {
        pinElegido -> puertoOut -> BSRR |= (1<<( pinElegido -> salida + 16));
    }

}


