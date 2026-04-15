#include "stm32f1xx.h"
#include "led_drv.h"



led_gpio_t m_led_info[] = 
{
  {GPIOA,GPIO_PIN_0},
  {GPIOA,GPIO_PIN_1},
	{GPIOC,GPIO_PIN_13}
};

#define    LED_NUM_MAX     (sizeof(m_led_info)/sizeof(m_led_info[0]))
	
/**
**************************************************************
* @brief turn on specified led.
* @param<in> specified led. range:0~2
*	@return None.
**************************************************************
*/
void TurnOnLed(uint8_t led_No)
{
  if(led_No >= LED_NUM_MAX)
		return;
	HAL_GPIO_WritePin(m_led_info[led_No].GPIOx, m_led_info[led_No].pin, GPIO_PIN_RESET);
}

/**
**************************************************************
* @brief turn off specified led.
* @param<in> specified led. range:0~2
*	@return None.
**************************************************************
*/
void TurnOffLed(uint8_t led_No)
{
  if(led_No >= LED_NUM_MAX)
		return;
	HAL_GPIO_WritePin(m_led_info[led_No].GPIOx, m_led_info[led_No].pin, GPIO_PIN_SET);
}

/**
**************************************************************
* @brief invert specified led.
* @param<in>  specified led. range:0~2
*	@return None.
**************************************************************
*/
void ToggleLed(uint8_t led_No)
{
  if(led_No >= LED_NUM_MAX)
		return;
	HAL_GPIO_TogglePin(m_led_info[led_No].GPIOx, m_led_info[led_No].pin);
}

/**
**************************************************************
* @brief turn on specified led.
* @param<in> 1:turn on all  0:turn off all
*	@return None.
**************************************************************
*/
void TurnAllLed(uint8_t on_off)
{
  if(on_off != 0 && on_off != 1)
    return;
	if(!on_off)
	{
	  for(uint8_t i = 0;i < LED_NUM_MAX;i++)
		{
			TurnOffLed(i);
		}
	}
	else
	{
	  for(uint8_t i = 0;i < LED_NUM_MAX;i++)
		{
			TurnOnLed(i);
		}
	}
}
/**
**************************************************************
* @brief LED driver initialization.
* @param<none> 
*	@return None.
**************************************************************
*/
void LedDrvInit(void)
{
  __HAL_RCC_GPIOA_CLK_ENABLE();
	__HAL_RCC_GPIOC_CLK_ENABLE();
	
	GPIO_InitTypeDef gpioInitStructure;
	gpioInitStructure.Mode = GPIO_MODE_OUTPUT_PP;
	gpioInitStructure.Pull = GPIO_NOPULL;
	gpioInitStructure.Speed = GPIO_SPEED_FREQ_HIGH;
	for(uint8_t i = 0;i < LED_NUM_MAX;i++)
	{
		gpioInitStructure.Pin = m_led_info[i].pin;
	  HAL_GPIO_Init(m_led_info[i].GPIOx,&gpioInitStructure);
		HAL_GPIO_WritePin(m_led_info[i].GPIOx,m_led_info[i].pin,GPIO_PIN_SET);
	}
	
}
