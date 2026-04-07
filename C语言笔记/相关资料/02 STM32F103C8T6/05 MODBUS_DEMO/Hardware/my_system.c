#include "myconfig.h"


static void Per_Init(void);
static void System_Run(void);
uint8_t tx_buf[5] = {0x56,0x22,0x66,0x10,0xde};
char string[] = "guigui";
uint8_t ch;
System_t system = 
{
  Per_Init,
  System_Run,
};

static void Per_Init(void)
{
  MODBUS_Init();
}

static void System_Run(void)
{  
  MODBUS_EVENT_PRO();
  SENSOR_TEST();
  LED_TEST();
  RS485_EN_R;
  HAL_UART_Receive_IT(&huart3,&ch,1);

  
}

