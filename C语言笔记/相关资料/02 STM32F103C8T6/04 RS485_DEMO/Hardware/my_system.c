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

}

static void System_Run(void)
{
  RS485_EN_R;
  HAL_UART_Receive_IT(&huart3,&ch,1);
  if(Data.rx_flag == 1)
  {
    RS485_Send_Array(Data.rx_buf,uart_len);
    Data.rx_flag = 0;
    Data.rx_count = 0;
  }
  
}

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  if(htim->Instance == TIM1)
  {

    
  }
}

