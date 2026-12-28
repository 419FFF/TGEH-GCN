#include "common.h"

extern f32 lbl_8026AAE4;
extern s32 lbl_8026AAE8;
extern s32 lbl_8026AAEC;
extern s32 lbl_8026AAF0;
int fn_80132F1C(char *, const char *, ...);
void *fn_800AE5E0(const char *);
void fn_80170440(s32, s32);

void fn_801034D0(s32 arg0, s32 arg1) {
    char name[0x40];

    lbl_8026AAE8 = arg1;
    lbl_8026AAEC = arg0;
    lbl_8026AAE4 = 600.0f;
    fn_80132F1C(name, "movingapple%01d", arg0);
    fn_80170440(*(s32 *)((char *)fn_800AE5E0(name) + 0x2C), 1);
    lbl_8026AAF0 = 1;
}
