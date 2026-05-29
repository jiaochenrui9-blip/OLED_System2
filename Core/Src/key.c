#include "key.h"

static KeyEvent_t last_key = KEY_NONE;

void Key_Init(void)
{
    last_key = KEY_NONE;
}

KeyEvent_t Key_ScanEvent(void)
{
    KeyEvent_t key = KEY_NONE;

    if (HAL_GPIO_ReadPin(KEY_UP_PORT, KEY_UP_PIN) == GPIO_PIN_RESET)
    {
        key = KEY_UP;
    }
    else if (HAL_GPIO_ReadPin(KEY_DOWN_PORT, KEY_DOWN_PIN) == GPIO_PIN_RESET)
    {
        key = KEY_DOWN;
    }
    else if (HAL_GPIO_ReadPin(KEY_OK_PORT, KEY_OK_PIN) == GPIO_PIN_RESET)
    {
        key = KEY_OK;
    }
    else if (HAL_GPIO_ReadPin(KEY_BACK_PORT, KEY_BACK_PIN) == GPIO_PIN_RESET)
    {
        key = KEY_BACK;
    }

    if (key != KEY_NONE && last_key == KEY_NONE)
    {
        last_key = key;
        return key;
    }

    if (key == KEY_NONE)
    {
        last_key = KEY_NONE;
    }

    return KEY_NONE;
}
