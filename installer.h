#ifndef INSTALLER_H
#define INSTALLER_H

#include "game.h"   // <-- OBRIGATÓRIO

void installer_start(Game* game);
void installer_update(void);
int  installer_is_busy(void);
void installer_draw(void);

#endif
