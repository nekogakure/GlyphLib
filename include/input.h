#ifndef INPUT_H
#define INPUT_H

#include <stdint.h>
#include <stdbool.h>

// 入力イベント種別
typedef enum {
    INPUT_KEY,
    INPUT_MOUSE,
    INPUT_RESIZE
} InputType;

// キーイベント
typedef struct {
    int keycode;
    bool pressed;
} KeyEvent;

// マウスイベント
typedef struct {
    int x, y;
    int button;
    bool pressed;
} MouseEvent;

// リサイズイベント
typedef struct {
    int width, height;
} ResizeEvent;

// 汎用イベント
typedef struct {
    InputType type;
    union {
        KeyEvent key;
        MouseEvent mouse;
        ResizeEvent resize;
    } data;
} InputEvent;

bool input_poll(InputEvent* event);

#endif // INPUT_H

