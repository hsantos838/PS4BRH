#include <stdio.h>
#include <stdlib.h>

#include "app.h"

int main(void) {

    app_init();

    while (app_is_running()) {
        app_update();
        app_draw();

        // pausa simples para não floodar o console
        printf("\nPressione ENTER para continuar...");
        getchar();
    }

    printf("\nApp finalizado.\n");
    return 0;
}
