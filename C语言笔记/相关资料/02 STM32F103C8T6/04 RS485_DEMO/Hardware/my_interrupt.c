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




