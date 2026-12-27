#include "common.h"

void fn_801928DC(u16 *src, u16 *dst, u32 width, u32 height) {
    u32 y, x, i, j;
    u32 rows = height >> 2;
    u32 columns = width >> 2;
    for (y = 0; y < rows; y++, src += width * 4) {
        u16 *tile = src;
        for (x = 0; x < columns; x++, tile += 4) {
            u16 *row = tile;
            for (i = 0; i < 4; i++, row += width) {
                u16 *p = row;
                for (j = 0; j < 4; j++)
                    *dst++ = *p++;
            }
        }
    }
}
