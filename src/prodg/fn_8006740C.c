#include "common.h"

void fn_8006740C(void) {
    struct Entry { u16 *flags; void *data; int active; };
    extern struct Entry *lbl_8026A4A0;
    extern u32 lbl_8026A4A4;
    u32 i;
    for (i=0; i<lbl_8026A4A4; i++) {
        if (lbl_8026A4A0[i].active == 1)
            lbl_8026A4A0[i].flags[3] &= 0xffef;
    }
}
