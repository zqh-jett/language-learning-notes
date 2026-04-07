#ifndef __MODBUS_H_
#define __MODBUS_H_


#define MODBUS_ADDR_LED1   0x0000
#define MODBUS_ADDR_LED2   0x0001

#define MODBUS_ADDR_TEMP   0x0002
#define MODBUS_ADDR_HUMI   0x0003
#define MODBUS_ADDR_HEART  0x0004




typedef enum
{
  MODBUS_FUN_ERROR = 0x01,
  MODBUS_DATA_ADDR_ERROR = 0x02,
  MODBUS_DATA_ERROR = 0x03,
  MODBUS_DEVICE_ERROR = 0x04,  
}ERROR_t; //Òì³£Âë

typedef struct
{
  uint16_t heart;
  uint16_t temp;
  uint16_t humi;  
}SENSOR;


void MODBUS_Init(void);
void MODBUS_EVENT_PRO(void);
void LED_TEST(void); //led1 led2:0
void SENSOR_TEST(void);

extern SENSOR sensor;

#endif

