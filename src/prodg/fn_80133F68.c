#include "common.h"

void *fn_80133F68(void *dst, int value, unsigned int size) {
    char *bytes = (char *)dst;
    u32 *words;
    u32 fill;
    int i;

    if (size > 3 && ((u32)dst & 3) == 0) {
        words = (u32 *)dst;
        value &= 0xFF;
        if (sizeof(u32) == 4) {
            fill = (value << 8) | value;
            fill |= fill << 16;
        } else {
            fill = 0;
            for (i = 0; i < sizeof(u32); i++) {
                fill = (fill << 8) | value;
            }
        }
        while (size > 15) {
            *words++ = fill;
            *words++ = fill;
            *words++ = fill;
            *words++ = fill;
            size -= 16;
        }
        while (size > 3) {
            *words++ = fill;
            size -= 4;
        }
        bytes = (char *)words;
    }
    while (size--) {
        *bytes++ = value;
    }
    return dst;
}
