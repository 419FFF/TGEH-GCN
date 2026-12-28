#include "common.h"

u32 fn_801600E4(char *s) {
    u32 h = 0;
    u32 g;
    while (*s != 0) {
        char c = *s;
        if (c >= 'A' && c <= 'Z') {
            c += 0x20;
        }
        h = (h << 4) + c;
        g = h & 0xF0000000;
        if (g != 0) {
            h = (h ^ (g >> 24)) & 0x0FFFFFFF;
        }
        s++;
    }
    return h;
}
