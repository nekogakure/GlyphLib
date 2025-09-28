// ReSharper disable CppUnusedIncludeDirective
#ifndef GLYPHLIB_LIBRARY_H
#define GLYPHLIB_LIBRARY_H

#include <stdbool.h>
#include <stdint.h>
#include "input.h"
#include "widget.h"

// 文字セル属性
typedef struct {
    uint32_t ch;      // Unicode文字
    uint8_t fg;       // 前景色
    uint8_t bg;       // 背景色
    uint8_t attr;     // 属性（太字など）
} GlyphCell;

// 仮想画面バッファ
typedef struct {
    int width;
    int height;
    GlyphCell* cells;
} GlyphScreen;

void glyph_init(int width, int height);
void glyph_shutdown(void);
void glyph_draw(void);
GlyphScreen* glyph_get_screen(void);
void glyph_put_cell(int x, int y, uint32_t ch, uint8_t fg, uint8_t bg, uint8_t attr);

#endif // GLYPHLIB_LIBRARY_H