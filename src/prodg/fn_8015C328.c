#include "common.h"

extern s32 lbl_8026AEC8;
extern s32 lbl_8026CB04;
extern void fn_8015BEB0(void);
extern void fn_8015C304(void);
extern s32 fn_80155CC4(s32 *);
void fn_8015C328(void) {
    void (*callbacks[6])(void);
    if (!lbl_8026AEC8) {
        callbacks[2] = fn_8015BEB0;
        callbacks[1] = 0;
        callbacks[3] = 0;
        callbacks[4] = 0;
        callbacks[5] = fn_8015C304;
        lbl_8026CB04 = fn_80155CC4((s32 *)callbacks);
    }
    lbl_8026AEC8++;
}
#pragma fp_contract off
extern f32 lbl_801DDDB4[];
extern f32 lbl_801DDDB0[];
