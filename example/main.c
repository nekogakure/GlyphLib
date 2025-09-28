#include "../include/glyphlib.h"
#include <windows.h>

int main() {
    glyph_init(40, 10);
    Widget* label = widget_create_label(2, 2, 20, 1, "GlyphLib Demo");
    Widget* button = widget_create_button(2, 4, 12, 1, "Push Me");

    while (1) {
        InputEvent event;
        if (input_poll(&event)) {
            button->on_event(button, &event);
            if (event.type == INPUT_KEY && event.data.key.keycode == 27) break; // ESCで終了
        }
        for (int y = 0; y < 10; ++y)
            for (int x = 0; x < 40; ++x)
                glyph_put_cell(x, y, ' ', 7, 0, 0);
        label->draw(label);
        button->draw(button);
        glyph_draw();
        Sleep(30);
    }
    glyph_shutdown();
    return 0;
}

