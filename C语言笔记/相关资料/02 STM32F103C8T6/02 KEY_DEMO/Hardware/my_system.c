#include "myconfig.h"

Key_Handle USER_KEY;

static void Per_Init(void);
static void System_Run(void);

void Key_Short(void)
{
  led.LED_TOGGLE(LED1);
}

void Key_Long(void)
{
  led.LED_TOGGLE(LED2);
}

System_t system = 
{
  Per_Init,
  System_Run,
};

static void Per_Init(void)
{
  Key_Init(&USER_KEY,KEY1_GPIO_Port,KEY1_Pin);
  Key_CallBack(&USER_KEY,Key_Short,Key_Long);
}

static void System_Run(void)
{
  
  
}

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  if(htim->Instance == TIM1)
  {
     Key_Scan(&USER_KEY);
    
  }
}

