#ifndef MENU_H
#define MENU_H

#include "app_types.h"

extern Page_t current_page;

void Menu_Init(void);
void Menu_ProcessKey(KeyEvent_t key, SystemData_t *data);
Page_t Menu_GetCurrentPage(void);

#endif
