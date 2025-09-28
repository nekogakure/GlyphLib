#include "../include/input.h"
#include <conio.h>

bool input_poll(InputEvent* event) {
    if (_kbhit()) {
        const int ch = _getch();
        event->type = INPUT_KEY;
        event->data.key.keycode = ch;
        event->data.key.pressed = true;
        return true;
    }
    return false;
}

