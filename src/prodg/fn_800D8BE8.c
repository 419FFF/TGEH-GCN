#include "common.h"

void fn_800D8BE8(void) {
    void fn_800D6D54(s32);
    void fn_800ADFD8(const char *);
    extern const char lbl_801C9DE0[];
    extern struct { char unk0[0x100]; s32 *unk100; } *lbl_8026C324;

    fn_800D6D54(0);
    fn_800ADFD8(lbl_801C9DE0);
    *lbl_8026C324->unk100 = 0x11;
}
