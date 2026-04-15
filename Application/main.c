#include "stm32f1xx.h"
#include "platform_drv.h"
#include "led_drv.h"







int main(void)
{
	PlatFormDrvInit();
	LedDrvInit();
	
  while(1)
	{
	  ToggleLed(LED3);
		HAL_Delay(200);
	}
}
