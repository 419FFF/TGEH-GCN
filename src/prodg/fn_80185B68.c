#include "common.h"

u32 fn_80185B68(void) {
    extern u32 lbl_8024011C[11];
    extern u32 lbl_8026CC88;
    extern u32 lbl_8026CC8C;
    u32 sum = lbl_8024011C[lbl_8026CC88] + lbl_8024011C[lbl_8026CC8C];
    u32 value = (sum << 3) | (sum >> 29);

    lbl_8024011C[lbl_8026CC88] = value;
    lbl_8026CC88--;
    if (lbl_8026CC88 > 10) {
        lbl_8026CC88 = 10;
    }
    lbl_8026CC8C--;
    if (lbl_8026CC8C > 10) {
        lbl_8026CC8C = 10;
    }
    return value;
}
