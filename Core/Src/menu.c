#include "menu.h"

Page_t current_page = PAGE_HOME;

void Menu_Init(void)
{
    current_page = PAGE_HOME;
}

void Menu_ProcessKey(KeyEvent_t key, SystemData_t *data)
{
    switch (key)
    {
        case KEY_UP:
            if (current_page == PAGE_HOME)
            {
                current_page = (Page_t)(PAGE_MAX - 1);
            }
            else
            {
                current_page--;
            }
            break;

        case KEY_DOWN:
            current_page++;
            if (current_page >= PAGE_MAX)
            {
                current_page = PAGE_HOME;
            }
            break;

        case KEY_OK:
            if (current_page == PAGE_PWM && data != 0)
            {
                if (data->pwm_mode == PWM_MODE_POT)
                {
                    data->pwm_mode = PWM_MODE_MANUAL;
                }
                else
                {
                    data->pwm_mode = PWM_MODE_POT;
                }
            }
            if (current_page == PAGE_UART && data != 0)
            {
               if (data->pwm_mode == PWM_MODE_POT)
                 {
                   data->pwm_mode = PWM_MODE_MANUAL;
                }
                else
                {
                    data->pwm_mode = PWM_MODE_POT;
                 }
        }
            break;

        case KEY_BACK:
            current_page = PAGE_HOME;
            break;

        default:
            break;
    }
}

Page_t Menu_GetCurrentPage(void)
{
    return current_page;
}
