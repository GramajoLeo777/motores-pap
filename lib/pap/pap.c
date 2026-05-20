#include "pap.h"
int papn[4][4]={
  { 1, 1, 0, 0}, //0
  { 0, 1, 1, 0}, //1
  { 0, 0, 1, 1}, //2 
  { 1, 0, 0, 1}, //3 
    };
    int papc[4][4]={
  { 1, 0, 0, 0}, //0
  { 0, 1, 0, 0}, //1
  { 0, 0, 1, 0}, //2 
  { 0, 0, 0, 1}, //3 
    };
    int papm[8][4]={
  { 1, 0, 0, 0}, //0
  { 1, 1, 0, 0}, //1
  { 0, 1, 0, 0}, //2 
  { 0, 1, 1, 0}, //3 
  { 0, 0, 1, 0}, //4
  { 0, 0, 1, 1}, //5
  { 0, 0, 0, 1}, //6 
  { 1, 0, 0, 1}, //7 
    };
void pasoNormal_init(int IN0, int IN1, int IN2, int IN3) {
    int pines[4] = {IN0, IN1, IN2, IN3};
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    for(int i=0;i<3;i++){
        if(pines[i]<8){ //crl
            GPIOA -> CRL &=~(0xF<<(pines[i]*4)); // 1111
            GPIOA -> CRL |= (0x1<<(pines[i]*4));
        } else {        //crh
            GPIOA -> CRH &=~(0xF<<((pines[i]%8)*4)); // 1111
            GPIOA -> CRH |= (0x1<<((pines[i]%8)*4));
        }
    }}
    void pasoCompleto_init(int IN0, int IN1, int IN2, int IN3){
    int pines[4] = {IN0, IN1, IN2, IN3};
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    for(int i=0;i<3;i++){
        if(pines[i]<8){ //crl
            GPIOA -> CRL &=~(0xF<<(pines[i]*4)); // 1111
            GPIOA -> CRL |= (0x1<<(pines[i]*4));
        } else {        //crh
            GPIOA -> CRH &=~(0xF<<((pines[i]%8)*4)); // 1111
            GPIOA -> CRH |= (0x1<<((pines[i]%8)*4));
        }
    }}
    void pasoMedio_init(int IN0, int IN1, int IN2, int IN3){
    int pines[4] = {IN0, IN1, IN2, IN3};
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN;
    for(int i=0;i<3;i++){
        if(pines[i]<8){ //crl
            GPIOA -> CRL &=~(0xF<<(pines[i]*4)); // 1111
            GPIOA -> CRL |= (0x1<<(pines[i]*4));
        } else {        //crh
            GPIOA -> CRH &=~(0xF<<((pines[i]%8)*4)); // 1111
            GPIOA -> CRH |= (0x1<<((pines[i]%8)*4));
        }
    }}

void pasoNormal(int IN0, int IN1, int IN2, int IN3, int pasos){
    int pines[4] = {IN0, IN1, IN2, IN3};
        for(int i=0;i<pasos;i++){
            for(int j=0;j<4;j++){
                if(papn[i%4][j]){ //pongo 1
                    GPIOA -> BSRR |=(1<<pines[i]); //prender leds
                } else { //pongo 0
                    GPIOA -> BSRR |=(1<<(pines[i] +16)); //apagar leds
                }
        }
     }
 }

void pasoCompleto(int IN0, int IN1, int IN2, int IN3, int pasos){
    int pines[4] = {IN0, IN1, IN2, IN3};
        for(int i=0;i<pasos;i++){
            for(int j=0;j<4;j++){
                if(papc[i%4][j]){ //pongo 1
                    GPIOA -> BSRR |=(1<<pines[i]); //prender leds
                } else { //pongo 0
                    GPIOA -> BSRR |=(1<<(pines[i] +16)); //apagar leds
                }
        }
     }
 }

void pasoMedio(int IN0, int IN1, int IN2, int IN3, int pasos){
    int pines[4] = {IN0, IN1, IN2, IN3};
        for(int i=0;i<pasos;i++){
            for(int j=0;j<4;j++){
                if(papm[i%8][j]){ //pongo 1
                    GPIOA -> BSRR |=(1<<pines[i]); //prender leds
                } else { //pongo 0
                    GPIOA -> BSRR |=(1<<(pines[i] +16)); //apagar leds
                }
        }
     }
 }
