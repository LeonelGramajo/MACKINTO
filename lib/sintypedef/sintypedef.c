#include "typedef.h"

void on_off(char puerto, uint16_t  pin, uint32_t estPin){

             puerto = toupper(puerto); // convierte a mayúscula
        switch(puerto){
        case 'A':
                   if(estPin)
            GPIOA -> BSRR |= (1<<pin);
                else
            GPIOA -> BSRR |= (1<<(pin+16));
        break;
                case 'B':
                   if(estPin)
            GPIOB -> BSRR |= (1<<pin);
                else
            GPIOB -> BSRR |= (1<<(pin+16));
        break;
                case 'C':
                   if(estPin)
            GPIOC -> BSRR |= (1<<pin);
                else
            GPIOC -> BSRR |= (1<<(pin+16));
        break;
                case 'D':
                   if(estPin)
            GPIOD -> BSRR |= (1<<pin);
                else
            GPIOD -> BSRR |= (1<<(pin+16));
        break;
                case 'E':
                   if(estPin)
            GPIOE -> BSRR |= (1<<pin);
                else
            GPIOE -> BSRR |= (1<<(pin+16));
        break;
            default:
            break;
        }

    }
int read(uint8_t puerto, uint16_t pin){

    unsigned int estPin;
    puerto = toupper(puerto); // convierte a mayúscula
        switch(puerto){
        case 'A':
         estPin = GPIOA -> IDR&(1<<pin);
        break;
                case 'B':
        estPin = GPIOB -> IDR&(1<<pin);
        break;
                case 'C':
           estPin = GPIOC -> IDR&(1<<pin);
        break;
                case 'D':
        estPin = GPIOD -> IDR&(1<<pin);
        break;
                case 'E':
        estPin = GPIOE -> IDR&(1<<pin);
        break;
            default:
            break;
        }

        //APARENTEMENTE NO EXISTE GPIOF Y GPIOG
    return(estPin);
}

void configled(uint8_t puerto, uint16_t  pin, unsigned int func){

             func= tolower(func);
             puerto = toupper(puerto); // convierte a mayúscula

                   // Habilita reloj según puerto
    if(puerto == GPIOA)
        RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;
    else if(puerto == GPIOB)
        RCC->APB2ENR |= RCC_APB2ENR_IOPBEN;
    else if(puerto == GPIOC)
        RCC->APB2ENR |= RCC_APB2ENR_IOPCEN;

        switch(puerto){
        case 'A':
            if(pin<8){
                GPIOA -> CRL&=~(0xF << pin*4);
                GPIOA -> CRL |= (func << (pin)*4);
            } else {
                GPIOA -> CRH&=~(0xF << (pin%8)*4);
                GPIOA -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'B':
            if(pin<8){
                GPIOB -> CRL&=~(0xF << pin*4);
                GPIOB -> CRL |= (func << (pin)*4);
            } else {
                GPIOB -> CRH&=~(0xF << (pin%8)*4);
                GPIOB -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'C':
            if(pin<8){
                GPIOC -> CRL&=~(0xF << pin*4);
                GPIOC -> CRL |= (func << (pin)*4);
            } else {
                GPIOC -> CRH&=~(0xF << (pin%8)*4);
                GPIOC -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'D':
            if(pin<8){
                GPIOD -> CRL&=~(0xF << pin*4);
                GPIOD -> CRL |= (func << (pin)*4);
            } else {
                GPIOD -> CRH&=~(0xF << (pin%8)*4);
                GPIOD -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'E':
            if(pin<8){
                GPIOE -> CRL&=~(0xF << pin*4);
                GPIOE -> CRL |= (func << (pin)*4);
            } else {
                GPIOE -> CRH&=~(0xF << (pin%8)*4);
                GPIOE -> CRH |= (func << (pin%8)*4);
            }
            break;
            default:
            break;
        }

}
void configpul(uint8_t puerto, uint16_t  pin, unsigned int func){

             func= tolower(func);
             puerto = toupper(puerto); // convierte a mayúscula

                   // Habilita reloj según puerto
    if(puerto == GPIOA)
        RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;
    else if(puerto == GPIOB)
        RCC->APB2ENR |= RCC_APB2ENR_IOPBEN;
    else if(puerto == GPIOC)
        RCC->APB2ENR |= RCC_APB2ENR_IOPCEN;

        switch(puerto){
        case 'A':
            if(pin<8){
                GPIOA -> CRL&=~(0xF << pin*4);
                GPIOA -> CRL |= (func << (pin)*4);
            } else {
                GPIOA -> CRH&=~(0xF << (pin%8)*4);
                GPIOA -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'B':
            if(pin<8){
                GPIOB -> CRL&=~(0xF << pin*4);
                GPIOB -> CRL |= (func << (pin)*4);
            } else {
                GPIOB -> CRH&=~(0xF << (pin%8)*4);
                GPIOB -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'C':
            if(pin<8){
                GPIOC -> CRL&=~(0xF << pin*4);
                GPIOC -> CRL |= (func << (pin)*4);
            } else {
                GPIOC -> CRH&=~(0xF << (pin%8)*4);
                GPIOC -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'D':
            if(pin<8){
                GPIOD -> CRL&=~(0xF << pin*4);
                GPIOD -> CRL |= (func << (pin)*4);
            } else {
                GPIOD -> CRH&=~(0xF << (pin%8)*4);
                GPIOD -> CRH |= (func << (pin%8)*4);
            }
            break;
                    case 'E':
            if(pin<8){
                GPIOE -> CRL&=~(0xF << pin*4);
                GPIOE -> CRL |= (func << (pin)*4);
            } else {
                GPIOE -> CRH&=~(0xF << (pin%8)*4);
                GPIOE -> CRH |= (func << (pin%8)*4);
            }
            break;
            default:
            break;
        }

}