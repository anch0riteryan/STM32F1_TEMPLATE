#include <app.h>
#include <stm32f1xx.h>

void HardFault_Handler () {
	while (1);
}

#ifndef USE_FREERTOS

void SVC_Handler () {}
void PendSV_Handler () {}
void SysTick_Handler () {}

#endif
