#include "../include/glyphlib.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

static GlyphScreen screen;
static GlyphCell* prev_cells = NULL;

void screen_init(int width, int height) {
    screen.width = width;
    screen.height = height;
    screen.cells = (GlyphCell*)calloc(width * height, sizeof(GlyphCell));
    prev_cells = (GlyphCell*)calloc(width * height, sizeof(GlyphCell));
}

void screen_free(void) {
    free(screen.cells);
    screen.cells = NULL;
    free(prev_cells);
    prev_cells = NULL;
}

GlyphScreen* screen_get(void) {
    return &screen;
}

void screen_put_cell(int x, int y, uint32_t ch, uint8_t fg, uint8_t bg, uint8_t attr) {
    if (x < 0 || y < 0 || x >= screen.width || y >= screen.height) return;
    int idx = y * screen.width + x;
    screen.cells[idx].ch = ch;
    screen.cells[idx].fg = fg;
    screen.cells[idx].bg = bg;
    screen.cells[idx].attr = attr;
}

// 差分描画（変更があったセルのみ端末に出力）
void screen_flush(void) {
    for (int y = 0; y < screen.height; ++y) {
        for (int x = 0; x < screen.width; ++x) {
            int idx = y * screen.width + x;
            GlyphCell* cur = &screen.cells[idx];
            GlyphCell* prev = &prev_cells[idx];
            if (memcmp(cur, prev, sizeof(GlyphCell)) != 0) {
                // ANSIエスケープでカーソル移動・色設定・文字出力
                printf("\x1b[%d;%dH", y + 1, x + 1); // カーソル移動
                // 色・属性は簡易実装（後で拡張）
                printf("%lc", (wint_t)cur->ch);
                *prev = *cur;
            }
        }
    }
    fflush(stdout);
}
