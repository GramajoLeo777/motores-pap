#include "stm32f103xb.h"
#include "pap.h"

int main (void) {
    pasoNormal_init (0, 1, 2, 3);

    while (1){

    pasoNormal(0, 1, 2, 3, 7);  
    }
}