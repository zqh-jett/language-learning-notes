#include "myconfig.h"

uint16_t MODBUS_Reg[100];
SENSOR sensor;

void MODBUS_Init(void)
{
  modbus.myaddr = 1;
  modbus.time_run = 0;
}

void LED_TEST(void) //led1 led2:0
{
  HAL_GPIO_WritePin(LED1_GPIO_Port,LED1_Pin,(GPIO_PinState)MODBUS_Reg[MODBUS_ADDR_LED1]);
  HAL_GPIO_WritePin(LED2_GPIO_Port,LED2_Pin,(GPIO_PinState)MODBUS_Reg[MODBUS_ADDR_LED2]);
}

void SENSOR_TEST(void)
{
  MODBUS_Reg[MODBUS_ADDR_TEMP] = sensor.temp;
  MODBUS_Reg[MODBUS_ADDR_HUMI] = sensor.humi;
  MODBUS_Reg[MODBUS_ADDR_HEART] = sensor.heart;
}

void MODBUS_ERROR(uint8_t fun,ERROR_t error)
{
  uint16_t i = 0;
  uint16_t j;  
  uint16_t crc;

  modbus.send_buf[i++] = modbus.myaddr;
  modbus.send_buf[i++] = 0x80 + fun;
  modbus.send_buf[i++] = error;
  
  crc = crc16(modbus.send_buf, i);
  modbus.send_buf[i++] = crc%256;
  modbus.send_buf[i++] = crc/256;
  for(j=0;j<i;j++)
  {
    RS485_Send_Byte(modbus.send_buf[j]);
  }  
  
}

void MODBUS_FUNCTION_03(void)
{
  uint16_t i = 0;
  uint16_t j;
  uint16_t ADDR_STAR;
  uint16_t ADDR_LEN;
  uint8_t LEN;
  uint16_t crc;
  
  modbus.send_buf[i++] = modbus.myaddr;
  modbus.send_buf[i++] = 0x03;
  
  ADDR_STAR = modbus.modbus_buf[2]*256 + modbus.modbus_buf[3]; // (modbus.modbus_buf[2]) << 8 | modbus.modbus_buf[3] 256 = 2^8   
  ADDR_LEN = modbus.modbus_buf[4]*256 + modbus.modbus_buf[5]; 
  LEN = 2*ADDR_LEN;
  modbus.send_buf[i++] = LEN;
  
  for(j=0;j<ADDR_LEN;j++)
  {
    modbus.send_buf[i++] = MODBUS_Reg[ADDR_STAR + j]/256;
    modbus.send_buf[i++] = MODBUS_Reg[ADDR_STAR + j]%256;      
  }
  crc = crc16(modbus.send_buf, i);
  modbus.send_buf[i++] = crc%256;
  modbus.send_buf[i++] = crc/256;
  for(j=0;j<i;j++)
  {
    RS485_Send_Byte(modbus.send_buf[j]);
  }  
}



void MODBUS_FUNCTION_06(void)
{
  uint16_t i = 0;
  uint16_t j;
  uint16_t ADDR_STAR;  
  uint16_t Data;
  uint16_t crc;

  
  modbus.send_buf[i++] = modbus.myaddr; //01
  modbus.send_buf[i++] = 0x06; 
  
  ADDR_STAR = modbus.modbus_buf[2]*256 + modbus.modbus_buf[3]; // (modbus.modbus_buf[2]) << 8 | modbus.modbus_buf[3] 256 = 2^8   
  Data = modbus.modbus_buf[4]*256 + modbus.modbus_buf[5]; 

  MODBUS_Reg[ADDR_STAR] = Data;
  
  modbus.send_buf[i++] = modbus.modbus_buf[2];
  modbus.send_buf[i++] = modbus.modbus_buf[3];
  
  modbus.send_buf[i++] = modbus.modbus_buf[4];
  modbus.send_buf[i++] = modbus.modbus_buf[5]; 
  
  crc = crc16(modbus.send_buf, i);
  modbus.send_buf[i++] = crc%256;
  modbus.send_buf[i++] = crc/256;
  for(j=0;j<i;j++)
  {
    RS485_Send_Byte(modbus.send_buf[j]);
  }    
}


void MODBUS_FUNCTION_10(void)
{
  uint16_t i = 0;
  uint16_t j;
  uint16_t ADDR_STAR;
  uint16_t ADDR_LEN;
  uint8_t Byte;
  uint16_t crc;
    
  ADDR_STAR = modbus.modbus_buf[2]*256 + modbus.modbus_buf[3]; // (modbus.modbus_buf[2]) << 8 | modbus.modbus_buf[3] 256 = 2^8   
  ADDR_LEN = modbus.modbus_buf[4]*256 + modbus.modbus_buf[5]; 
  Byte = modbus.modbus_buf[6];
  
  if(Byte != ADDR_LEN*2)
  {
    return ;
  }
  
  for(j=0;j<ADDR_LEN;j++)
  {
    MODBUS_Reg[ADDR_STAR + j] = modbus.modbus_buf[7 + 2*j]*256 + modbus.modbus_buf[7 + 2*j + 1];    
  }
  
  modbus.send_buf[i++] = modbus.myaddr; //01
  modbus.send_buf[i++] = 0x10;    
  modbus.send_buf[i++] = modbus.modbus_buf[2];
  modbus.send_buf[i++] = modbus.modbus_buf[3];  
  modbus.send_buf[i++] = modbus.modbus_buf[4];
  modbus.send_buf[i++] = modbus.modbus_buf[5];  
  
  crc = crc16(modbus.send_buf, i);
  modbus.send_buf[i++] = crc%256;
  modbus.send_buf[i++] = crc/256;
  for(j=0;j<i;j++)
  {
    RS485_Send_Byte(modbus.send_buf[j]);
  }      
  
}



// 03:查询 06：更改单个寄存器 10：一次性更改多个寄存器
//CRC校验是否正确
void MODBUS_EVENT_PRO(void)
{
  uint16_t crc;
  uint16_t recrc;
  if(modbus.rx_flag == 0)
  {
    return ;
  }

  
  if(modbus.modbus_buf[0] == modbus.myaddr)
  {
    recrc = modbus.modbus_buf[modbus.modbus_count - 1]*256 + modbus.modbus_buf[modbus.modbus_count - 2];
    crc = crc16( modbus.modbus_buf, modbus.modbus_count - 2);

    if(crc == recrc)
    {
      switch(modbus.modbus_buf[1])
      {
        case 03:MODBUS_FUNCTION_03();break;
        case 06:MODBUS_FUNCTION_06();break;
        case 16:MODBUS_FUNCTION_10();break;        //10十六进制 16十进制
        case 01:case 02:MODBUS_ERROR(modbus.modbus_buf[1],MODBUS_FUN_ERROR);break;
      }           
    }
  }
  modbus.rx_flag = 0;
  modbus.modbus_count = 0;
}




