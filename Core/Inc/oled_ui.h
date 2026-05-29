#ifndef OLED_UI_H
#define OLED_UI_H

#include "app_types.h"

void OLED_UI_Init(void);
void OLED_UI_ShowPage(Page_t page, const SystemData_t *data);
void OLED_UI_ShowHome(const SystemData_t *data);
void OLED_UI_ShowADC(const SystemData_t *data);
void OLED_UI_ShowPWM(const SystemData_t *data);
void OLED_UI_ShowSysInfo(const SystemData_t *data);
void OLED_UI_ShowUart(const SystemData_t *data);

#endif
