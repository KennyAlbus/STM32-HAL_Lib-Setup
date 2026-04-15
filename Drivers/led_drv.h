#ifndef __LED_DRV_H_
#define __LED_DRV_H_

#include "stm32f1xx.h"
#include <stdint.h>

#define       LED1           0
#define       LED2           1
#define       LED3           2
#define       ALL_OFF        0
#define       ALL_ON         1

typedef struct
{
  GPIO_TypeDef  *GPIOx;
	uint32_t pin;
}led_gpio_t;

/**
**************************************************************
* @brief turn on specified led.
* @param<in> specified led. range:0~2
*	@return None.
**************************************************************
*/
void TurnOnLed(uint8_t led_No);

/**
**************************************************************
* @brief turn off specified led.
* @param<in> specified led. range:0~2
*	@return None.
**************************************************************
*/
void TurnOffLed(uint8_t led_No);

/**
**************************************************************
* @brief invert specified led.
* @param<in>  specified led. range:0~2
*	@return None.
**************************************************************
*/
void ToggleLed(uint8_t led_No);

/**
**************************************************************
* @brief turn on specified led.
* @param<in> 1:turn on all  0:turn off all
*	@return None.
**************************************************************
*/
void TurnAllLed(uint8_t on_off);
	
/**
**************************************************************
* @brief LED driver initialization.
* @param<none> 
*	@return None.
**************************************************************
*/
void LedDrvInit(void);

#endif
