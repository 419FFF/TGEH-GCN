#include "common.h"

void fn_80150640(u32 format, u32 *w, u32 *h) {
    switch (format) {
    case 0: case 8: case 14: case 32: case 48:
        *w = 3;
        *h = 3;
        break;
    case 1: case 2: case 9: case 17: case 34: case 39: case 40: case 41: case 42: case 57: case 58:
        *w = 3;
        *h = 2;
        break;
    case 3: case 4: case 5: case 6: case 10: case 19: case 22: case 35: case 38: case 43: case 44: case 60:
        *w = 2;
        *h = 2;
        break;
    default:
        *w = *h = 0;
    }
}
