/*

	STM32F103C8T6 TEMPALTE
	FLASH=64K; RAM=20K
	USE STM32F10X_MD

	Flash 容量（F103）	應用巨集（StdPeriph 定義）	典型料號範例	備註
	16 KB、32 KB		STM32F10X_LD	F103C4 / F103C6 / F103R6							Low-density；SRAM ≈ 6 KB
	64 KB、128 KB		STM32F10X_MD	F103C8 / F103CB, F103R8 / F103RB, F103V8 / F103VB				Medium-density；SRAM ≈ 20 KB
	256 KB、384 KB、512 KB	STM32F10X_HD	F103RC / F103RD / F103RE, F103VC / F103VD / F103VE, F103ZC / F103ZD / F103ZE	High-density；SRAM ≈ 64 KB
	768 KB、1 MB		STM32F10X_XL	F103RF / F103RG, F103VF / F103VG, F103ZF / F103ZG				XL-density；SRAM ≈ 96 KB

*/
#include <app.h>
#include <stm32f1xx.h>
#include <stm32f1xx_hal.h>

#ifdef USE_FREERTOS
#include <FreeRTOS.h>
#include <croutine.h>
#include <task.h>
#include <queue.h>
#include <timers.h>
#endif

int main (void ) {

	/*
	create FreeRTOS tasks here
	*/

	vTaskStartScheduler ();
	while (1) {
		//
	}

	return 0;
}
