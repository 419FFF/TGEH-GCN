#include "common.h"

void fn_8008BD78(s32 arg0, s32 arg1) {
    extern void *fn_8008BD68(s32);
    extern void fn_801687E4(void);
    extern s32 fn_801683C4(s32);
    extern void fn_8016FB30(void *, s32, s32);
    extern void fn_800A5334(void *);
    extern void fn_80172424(void);
    extern void fn_80168428(s32);
    extern void *lbl_8026BF2C;
    void *obj = fn_8008BD68(arg0);
    s32 saved;

    if (obj != 0) {
        fn_801687E4();
        saved = fn_801683C4(*(s32 *)((u8 *)lbl_8026BF2C + 0x2C));
        fn_8016FB30(obj, arg1, 0);
        fn_800A5334(obj);
        fn_80172424();
        fn_80168428(saved);
    }
}
