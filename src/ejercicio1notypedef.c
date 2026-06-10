#include "stm32f103xb.h"
#include "sintypedef.h"

#define PUL 1  
#define LED 13

int main(void){

    configled('A', LED, 0x1);
    configpul('B', PUL, 0x8);


    while(1){
    int estPul = read('B', PUL);
    on_off( 'A', LED, estPul);
}
}