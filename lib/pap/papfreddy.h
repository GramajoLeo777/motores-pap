//2)
#ifndef papchoose
#define papchoose
#include "stdbool.h"
#include "stm32f103xb.h"
#include "ctype.h"
void MotorPaP_init(int IN0, int IN1, int IN2, int IN3);

void MotorPaP(int IN0, int IN1, int IN2, int IN3, char tipoPaso, int pasos);

#endif