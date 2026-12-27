#include "common.h"

void fn_80181538(u32 *values) {
    extern u32 lbl_80240084[];
    extern void fn_80181318(u32, u32);
    u32 i;
    for (i = 0; i < 7; i++) {
        fn_80181318(i + 1, values[i]);
        lbl_80240084[i] = values[i];
    }
}
