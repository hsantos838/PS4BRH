#include "library.h"

static Game games[128];
static int game_count = 0;

void library_load(void) {
    game_count = 0;
}

void library_save(void) {
}

int library_count(void) {
    return game_count;
}

Game* library_get(int index) {
    if (index < 0 || index >= game_count) return 0;
    return &games[index];
}
