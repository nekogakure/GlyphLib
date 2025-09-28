#include "../include/widget.h"
#include "../include/glyphlib.h"
#include <stdlib.h>
#include <string.h>

static void label_draw(Widget* self) {
    LabelData* data = (LabelData*)self->data;
    for (int i = 0; i < self->width && data->text[i]; ++i) {
        glyph_put_cell(self->x + i, self->y, data->text[i], 7, 0, 0);
    }
}

static void label_on_event(Widget* self, const InputEvent* event) {

}

Widget* widget_create_label(int x, int y, int width, int height, const char* text) {
    Widget* w = (Widget*)malloc(sizeof(Widget));
    w->type = WIDGET_LABEL;
    w->x = x; w->y = y; w->width = width; w->height = height;
    w->draw = label_draw;
    w->on_event = label_on_event;
    LabelData* data = (LabelData*)malloc(sizeof(LabelData));
    data->text = strdup(text);
    w->data = data;
    return w;
}

static void button_draw(Widget* self) {
    ButtonData* data = (ButtonData*)self->data;
    // 枠とテキスト描画（簡易）
    glyph_put_cell(self->x, self->y, '[', 7, 0, 0);
    for (int i = 0; i < self->width - 2 && data->text[i]; ++i) {
        glyph_put_cell(self->x + 1 + i, self->y, data->text[i], data->pressed ? 0 : 7, data->pressed ? 7 : 0, 0);
    }
    glyph_put_cell(self->x + self->width - 1, self->y, ']', 7, 0, 0);
}

static void button_on_event(Widget* self, const InputEvent* event) {
    ButtonData* data = (ButtonData*)self->data;
    if (event->type == INPUT_KEY && event->data.key.keycode == ' ') {
        data->pressed = true;
    } else {
        data->pressed = false;
    }
}

Widget* widget_create_button(int x, int y, int width, int height, const char* text) {
    Widget* w = (Widget*)malloc(sizeof(Widget));
    w->type = WIDGET_BUTTON;
    w->x = x; w->y = y; w->width = width; w->height = height;
    w->draw = button_draw;
    w->on_event = button_on_event;
    ButtonData* data = (ButtonData*)malloc(sizeof(ButtonData));
    data->text = strdup(text);
    data->pressed = false;
    w->data = data;
    return w;
}

