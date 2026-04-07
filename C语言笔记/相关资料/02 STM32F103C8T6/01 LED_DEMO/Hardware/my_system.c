#include "myconfig.h"

static void Per_Init(void);
static void System_Run(void);

System_t system = 
{
  Per_Init,
  System_Run,
};

static void Per_Init(void)
{
  
  
  
}

static void System_Run(void)
{
  led.LED_TOGGLE(LED1);
  led.LED_TOGGLE(LED2);
  HAL_Delay(500);
  
  
}
