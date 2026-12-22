#include "common.h"

void fn_800A24F4(void *arg0) {
    typedef struct {
        u8 pad0[0x2A];
        u16 unk2A;
    } Res;
    typedef struct {
        u8 pad0[0xF0];
        s32 unkF0;
        u8 padF4[8];
        s32 unkFC;
        u8 pad100[0x400];
        Res *unk500;
        u8 pad504[8];
        s32 unk50C;
        s32 unk510;
    } Obj;
    extern void fn_800A6A48(s32);
    extern void fn_8015F78C(Res *);
    extern void fn_80169C38(s32);
    extern Obj *lbl_8026BE1C;

    lbl_8026BE1C = arg0;
    if (lbl_8026BE1C->unkFC != 0) {
        fn_80169C38(lbl_8026BE1C->unkFC);
        lbl_8026BE1C->unkFC = 0;
    }
    fn_800A6A48(lbl_8026BE1C->unkF0);
    fn_80169C38(lbl_8026BE1C->unk50C);
    fn_80169C38(lbl_8026BE1C->unk510);
    if (lbl_8026BE1C->unk500 != 0) {
        lbl_8026BE1C->unk500->unk2A--;
        fn_8015F78C(lbl_8026BE1C->unk500);
        lbl_8026BE1C->unk500 = 0;
    }
}
