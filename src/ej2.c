#include "stm32f103xb.h"
#include "papfreddy.h"


int main (void) {
    MotorPaP_init (0, 1, 2, 3);

    while (1){

    MotorPaP(0, 1, 2, 3, 'c', 7);  
    }
}