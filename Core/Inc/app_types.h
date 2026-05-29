#ifndef APP_TYPES_H
#define APP_TYPES_H

#include <stdint.h>

typedef enum
{
    PAGE_HOME = 0,
    PAGE_ADC,
    PAGE_PWM,
    PAGE_SYS_INFO,
    PAGE_UART,
    PAGE_MAX
} Page_t;

typedef enum
{
    KEY_NONE = 0,
    KEY_UP,
    KEY_DOWN,
    KEY_OK,
    KEY_BACK
} KeyEvent_t;

typedef enum
{
    PWM_MODE_POT = 0,
    PWM_MODE_MANUAL
} PwmMode_t;

typedef struct
{
    uint16_t adc_value;
    float voltage;
    uint8_t pwm_percent;
    uint32_t run_time_s;
    PwmMode_t pwm_mode;
} SystemData_t;

#endif
