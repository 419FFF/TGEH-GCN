#include "common.h"

int fn_8006FBE0(void *map, unsigned *out) {
    unsigned i;
    unsigned bit;
    for (i = 0; i < ((unsigned *)map)[1] >> 2; ++i) {
        if ((*(unsigned **)map)[i] != 0xffffffff) {
            for (bit = 0; bit < 32; ++bit) {
                if (!((*(unsigned **)map)[i] & (1 << bit))) {
                    *out = i * 32 + bit;
                    return 1;
                }
            }
        }
    }
    return 0;
}
