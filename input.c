#include "input.h"

static InputEvent last_event = EVENT_NONE;

void input_update(void) {
    // stub: mapear controle → evento
    last_event = EVENT_NONE;
}

InputEvent input_get_event(void) {
    return last_event;
}
