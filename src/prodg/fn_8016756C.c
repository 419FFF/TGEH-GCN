#include "common.h"

extern void fn_80193264(s32);
void fn_8016756C(void *data) {
    typedef struct { unsigned mask; u16 shift, pad; } Channel;
    typedef struct { int type; Channel channels[4]; } Format;
    Format *fmt = data;
    unsigned i;
    for (i = 0; i < 4; i++) {
        unsigned mask = fmt->channels[i].mask;
        fmt->channels[i].shift = 0;
        while (((mask ^ 1) & 1) && mask) {
            mask >>= 1;
            fmt->channels[i].shift++;
        }
        fmt->channels[i].pad = 8;
        while (mask) {
            mask >>= 1;
            fmt->channels[i].pad--;
        }
    }
}
