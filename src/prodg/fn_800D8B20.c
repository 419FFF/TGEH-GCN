#include "common.h"

extern s32 fn_80170404(void *, const char *, s32);
extern void fn_80170440(s32, s32);
extern const char lbl_801CA254[];
extern const char lbl_801CA260[];
extern const char lbl_801CA270[];
extern void *lbl_8026BF2C;

void fn_800D8B20(void) {
    fn_80170440(fn_80170404(*(void **)((u8 *)lbl_8026BF2C + 0x2C), lbl_801CA254, 0x18), 1);
    fn_80170440(fn_80170404(*(void **)((u8 *)lbl_8026BF2C + 0x2C), lbl_801CA260, 0x18), 1);
    fn_80170440(fn_80170404(*(void **)((u8 *)lbl_8026BF2C + 0x2C), lbl_801CA270, 0x18), 0);
}
