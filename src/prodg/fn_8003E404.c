#include "common.h"

void fn_8003E404(void) {
    extern void fn_800CC624(void);
    extern void fn_8003C828(s32);
    extern void fn_80130388(const char *, f32);
    extern s32 lbl_8026A3EC;

    fn_800CC624();
    fn_8003C828(1);
    fn_80130388("curtain", 1.0f);
    lbl_8026A3EC = 1;
}
