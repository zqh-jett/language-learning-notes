#include "myconfig.h"

UART_Data Data;

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
  if(huart->Instance == USART3)
  {
    Data.rx_buf[Data.rx_count ++] = ch;
    if(Data.rx_count == uart_len)
    {
      Data.rx_flag = 1;
    }
    
    HAL_UART_Receive_IT(&huart3,&ch,1);
    
  }
}

void UART_LED_TEST(void)
{
  if(Data.rx_buf[0] == UART_HEAD_H && Data.rx_buf[1] == UART_HEAD_L)
  {
    if(Data.rx_buf[uart_len - 2] == UART_TAIL_H && Data.rx_buf[uart_len - 1] == UART_TAIL_L)
    {
      switch(Data.rx_buf[2])
      {
        case LED1:HAL_GPIO_WritePin(LED1_GPIO_Port,LED1_Pin,(GPIO_PinState)Data.rx_buf[3]);break;
        case LED2:HAL_GPIO_WritePin(LED2_GPIO_Port,LED2_Pin,(GPIO_PinState)Data.rx_buf[3]);break;   
      }   
    }
  }  
}




