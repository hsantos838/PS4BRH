#include "installer.h"
#include "game.h"

static int busy = 0;

void installer_start(Game* game) {
    busy = 1;
    // chamada abstrata de instalação
}

void installer_update(void) {
    // progresso
    busy = 0;
}

int installer_is_busy(void) {
    return busy;
}

