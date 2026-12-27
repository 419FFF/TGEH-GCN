#include "common.h"

extern f32 *fn_800AE1D0(void *, const char *, s32);
extern s32 fn_80133FFC(void *, const char *);
extern const char lbl_801BBDCC[];
extern const char lbl_801BBDD0[];
extern const f32 lbl_801BBDDC[];
s32 fn_80005354(u8 *self)
{
    f32 *value;

    if (self[0x15] == 0x3D || self[0x15] == 0x3E) {
        if (!fn_80133FFC(*(void **)(**(u8 ***)(*(u8 **)(self + 0x2C) + 0x2C) + 0x38), lbl_801BBDCC)) {
            return 0;
        }
    } else if (self[0x15] == 0x43) {
        return 0;
    }
    value = fn_800AE1D0(self, lbl_801BBDD0, 0);
    if (value != NULL && *value == lbl_801BBDDC[0]) {
        return 0;
    }
    return (*(u16 *)(self + 0x10) >> 8) & 1;
}
