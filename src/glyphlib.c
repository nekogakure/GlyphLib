#include "../include/glyphlib.h"
#include "../include/screen.h"
#include <stdio.h>

void glyph_init(int width, int height) {
    screen_init(width, height);
}

void glyph_shutdown(void) {
    screen_free();
}

void glyph_draw(void) {
    screen_flush();
}

GlyphScreen* glyph_get_screen(void) {
    return screen_get();
}

void glyph_put_cell(int x, int y, uint32_t ch, uint8_t fg, uint8_t bg, uint8_t attr) {
    screen_put_cell(x, y, ch, fg, bg, attr);
}

void hello(void) {
    printf("Hello, World!\n");
}