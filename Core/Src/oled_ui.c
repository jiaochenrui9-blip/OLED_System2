#include "oled_ui.h"

#include <stdio.h>

#include "OLED.h"

static void OLED_ShowVoltageLine(uint8_t x, uint8_t y, uint16_t adc_value)
{
    char text[22];
    uint32_t voltage_mv = (uint32_t)adc_value * 3300U / 4095U;

    sprintf(text,
            "VOLT:%lu.%02luV",
            (unsigned long)(voltage_mv / 1000U),
            (unsigned long)((voltage_mv % 1000U) / 10U));
    OLED_ShowString(x, y, text);
}

void OLED_UI_Init(void)
{
    OLED_Init();
}

void OLED_UI_ShowPage(Page_t page, const SystemData_t *data)
{
    switch (page)
    {
        case PAGE_HOME:
            OLED_UI_ShowHome(data);
            break;

        case PAGE_ADC:
            OLED_UI_ShowADC(data);
            break;

        case PAGE_PWM:
            OLED_UI_ShowPWM(data);
            break;

        case PAGE_SYS_INFO:
            OLED_UI_ShowSysInfo(data);
            break;

        case PAGE_UART:
            OLED_UI_ShowUart(data);
            break;

        default:
            OLED_UI_ShowHome(data);
            break;
    }
}

void OLED_UI_ShowHome(const SystemData_t *data)
{
    char text[22];

    OLED_Clear();
    OLED_ShowString(0, 0, "OLED SYSTEM");

    sprintf(text, "ADC:%u", data->adc_value);
    OLED_ShowString(0, 16, text);

    OLED_ShowVoltageLine(0, 32, data->adc_value);

    sprintf(text, "PWM:%u%%", data->pwm_percent);
    OLED_ShowString(0, 48, text);

    OLED_Update();
}

void OLED_UI_ShowADC(const SystemData_t *data)
{
    char text[22];

    OLED_Clear();
    OLED_ShowString(0, 0, "ADC MONITOR");

    sprintf(text, "RAW:%u", data->adc_value);
    OLED_ShowString(0, 16, text);

    OLED_ShowVoltageLine(0, 32, data->adc_value);

    sprintf(text, "LEVEL:%u%%", data->pwm_percent);
    OLED_ShowString(0, 48, text);

    OLED_Update();
}

void OLED_UI_ShowPWM(const SystemData_t *data)
{
    char text[22];

    OLED_Clear();
    OLED_ShowString(0, 0, "PWM CONTROL");

    sprintf(text, "DUTY:%u%%", data->pwm_percent);
    OLED_ShowString(0, 16, text);

    if (data->pwm_mode == PWM_MODE_POT)
    {
        OLED_ShowString(0, 32, "MODE:POT");
    }
    else
    {
        OLED_ShowString(0, 32, "MODE:MANUAL");
    }

    OLED_ShowString(0, 48, "LED:ON");

    OLED_Update();
}

void OLED_UI_ShowSysInfo(const SystemData_t *data)
{
    char text[22];

    OLED_Clear();
    OLED_ShowString(0, 0, "SYS INFO");

    sprintf(text, "UP:%luS", (unsigned long)data->run_time_s);
    OLED_ShowString(0, 16, text);

    OLED_ShowString(0, 32, "IWDG:ON");
    OLED_ShowString(0, 48, "UART:115200");

    OLED_Update();
}
void OLED_UI_ShowUart(const SystemData_t *data)
{
    char text[22];

    OLED_Clear();
    OLED_ShowString(0, 0, "UART SET");
    OLED_ShowString(0, 16, "CMD:PWM 0-100");

    sprintf(text, "PWM:%u%%", data->pwm_percent);
    OLED_ShowString(0, 32, text);

    if (data->pwm_mode == PWM_MODE_MANUAL)
    {
        OLED_ShowString(0, 48, "MODE:MANUAL");
    }
    else
    {
        OLED_ShowString(0, 48, "MODE:POT");
    }

    OLED_Update();
}
