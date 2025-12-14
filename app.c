#include "app.h"
#include "library.h"
#include <stdio.h>

/* estado atual da aplicação */
static AppState current_state;

/* controla o loop principal */
static int running = 1;

void app_init(void)
{
    current_state = APP_STATE_MENU;
    running = 1;

    /* carrega biblioteca ao iniciar */
    library_load();
}

int app_is_running(void)
{
    return running;
}

void app_update(void)
{
    switch (current_state)
    {
    case APP_STATE_MENU:
        /* input entra depois */
        break;

    case APP_STATE_LIBRARY:
        break;

    case APP_STATE_INSTALLER:
        break;

    case APP_STATE_EXIT:
        library_save();
        running = 0;
        break;

    default:
        break;
    }
}

void app_draw(void)
{
    switch (current_state)
    {
    case APP_STATE_MENU:
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1 - Biblioteca\n");
        printf("0 - Sair\n");
        break;

    case APP_STATE_LIBRARY:
        printf("\n[BIBLIOTECA]\n");
        break;

    case APP_STATE_INSTALLER:
        printf("\n[INSTALLER]\n");
        break;

    default:
        break;
    }
}
