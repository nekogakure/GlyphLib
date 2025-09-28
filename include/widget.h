#ifndef WIDGET_H
#define WIDGET_H

#include <stdbool.h>
#include "input.h"

// ウィジェット種別
typedef enum {
    WIDGET_LABEL,
    WIDGET_BUTTON,
} WidgetType;

// ウィジェット共通構造体
typedef struct Widget {
    WidgetType type;
    int x, y, width, height;
    void (*draw)(struct Widget* self);
    void (*on_event)(struct Widget* self, const InputEvent* event);
    void* data;
} Widget;

// Label用データ
typedef struct {
    const char* text;
} LabelData;

// Button用データ
typedef struct {
    const char* text;
    bool pressed;
} ButtonData;

// ウィジェット生成API
Widget* widget_create_label(int x, int y, int width, int height, const char* text);
Widget* widget_create_button(int x, int y, int width, int height, const char* text);

#endif // WIDGET_H

