#ifndef KEY_H
#define KEY_H

#include "main.h"
#include "app_types.h"

// 这里先写默认引脚，后面你按自己的接线改。
#define KEY_UP_PORT      GPIOB
#define KEY_UP_PIN       GPIO_PIN_0

#define KEY_DOWN_PORT    GPIOB
#define KEY_DOWN_PIN     GPIO_PIN_10

#define KEY_OK_PORT      GPIOB
#define KEY_OK_PIN       GPIO_PIN_11

#define KEY_BACK_PORT    GPIOB
#define KEY_BACK_PIN     GPIO_PIN_12

void Key_Init(void);
KeyEvent_t Key_ScanEvent(void);

#endif
