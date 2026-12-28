#include "common.h"

void fn_8008FB4C(void *arg0) {
    extern void fn_800A6A48(s32);
    extern void fn_8015F78C(void *);
    extern void fn_80169C38(s32);
    typedef struct {
        u8 pad0[0x2A];
        u16 refs;
    } Resource;
    typedef struct {
        u8 pad0[0xF0];
        s32 unkF0;
        s32 unkF4;
        Resource *unkF8;
    } Object;
    extern void *lbl_8026BD44;
    extern s32 lbl_8026BD50;
    extern s32 lbl_8026BD54;

    lbl_8026BD44 = arg0;
    if (((Object *)arg0)->unkF4 != 0) {
        fn_80169C38(((Object *)arg0)->unkF4);
        ((Object *)lbl_8026BD44)->unkF4 = 0;
    }
    fn_800A6A48(((Object *)lbl_8026BD44)->unkF0);
    if (((Object *)lbl_8026BD44)->unkF8 != 0) {
        ((Object *)lbl_8026BD44)->unkF8->refs--;
        fn_8015F78C(((Object *)lbl_8026BD44)->unkF8);
        ((Object *)lbl_8026BD44)->unkF8 = 0;
    }
    if (--lbl_8026BD54 == 0) {
        fn_80169C38(lbl_8026BD50);
    }
}
