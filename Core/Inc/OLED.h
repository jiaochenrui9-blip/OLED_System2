#ifndef TEST_OLED_H
#define TEST_OLED_H

#include "main.h"
#include <stdint.h>

void OLED_Init(void);
void OLED_Clear(void);
void OLED_Update(void);
void OLED_ShowString(uint8_t x, uint8_t y, const char *str);
void OLED_ShowNum(uint8_t x, uint8_t y, uint32_t num);
void OLED_ShowAdcVoltage(uint16_t adc_value, float voltage, uint8_t pwm_percent);

#endif
