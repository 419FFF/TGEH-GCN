#include "common.h"

int fn_80126D40(unsigned char *p, int mask) {
    if (*(unsigned short *)(p + 0xB2) & mask) {
        return 1;
    }
    return 0;
}
