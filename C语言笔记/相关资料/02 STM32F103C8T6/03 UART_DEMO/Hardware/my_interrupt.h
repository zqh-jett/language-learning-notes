#ifndef __MY_INTERRUPT_H_
#define __MY_INTERRUPT_H_

#define uart_len 6

typedef enum
{
  UART_HEAD_L = 0xff,
  UART_HEAD_H = 0xfe,
  
  UART_TAIL_L = 0xde,
  UART_TAIL_H = 0xdf,
}UART_FRAME;

typedef struct
{
  uint8_t rx_buf[uart_len];
  uint16_t rx_count;
  uint8_t rx_flag;
}UART_Data;

extern UART_Data Data;

void UART_LED_TEST(void);


#endif

