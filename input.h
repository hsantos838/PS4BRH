#pragma once

typedef enum {
    EVENT_NONE,
    EVENT_MOVE_UP,
    EVENT_MOVE_DOWN,
    EVENT_MOVE_LEFT,
    EVENT_MOVE_RIGHT,
    EVENT_CONFIRM,
    EVENT_CANCEL,
    EVENT_OPTIONS
} InputEvent;

void input_update(void);
InputEvent input_get_event(void);
