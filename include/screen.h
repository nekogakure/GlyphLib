#ifndef SCREEN_H
#define SCREEN_H

#include <stdint.h>
#include "glyphlib.h"

void screen_init(int width, int height);
void screen_free(void);
GlyphScreen* screen_get(void);
void screen_put_cell(int x, int y, uint32_t ch, uint8_t fg, uint8_t bg, uint8_t attr);
void screen_flush(void);

#endif // SCREEN_H
