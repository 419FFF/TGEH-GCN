#include "common.h"

void fn_800DC274(void) {
    struct Game {
        s32 state;
        f32 timer;
        u8 pad8[0x58 - 8];
        f32 pos[3];
        u8 pad64[0xAC - 0x64];
        f32 unkAC;
        f32 unkB0;
        u8 padB4[0xBC - 0xB4];
        f32 unkBC;
        f32 unkC0;
        u8 padC4[0xB5C - 0xC4];
        s32 delay;
        u8 padB60[0xDF4 - 0xB60];
        s32 active;
        u8 padDF8[0xE0C - 0xDF8];
        s32 sndE0C;
        s32 sndE10;
        u8 padE14[0x1108 - 0xE14];
        f32 unk1108;
    };
    struct Save {
        u8 pad0[0x1064];
        u8 lives;
    };
    extern struct Game lbl_80217090;
    extern struct Save lbl_80213140;
    extern f32 lbl_801E1D8C[8];
    void fn_80128CEC(s32, s32);
    void fn_800DBBDC(f32 *, f32);
    u32 fn_80185B68(void);
    void fn_800B6FDC(s32);

    if (lbl_80217090.delay == 0 && lbl_80213140.lives != 0) {
        fn_80128CEC(lbl_80217090.sndE0C, 0);
        fn_800DBBDC(lbl_80217090.pos, 500.0f);
        lbl_80217090.active = 0;
        lbl_80217090.unk1108 = lbl_801E1D8C[fn_80185B68() & 7];
        fn_800B6FDC(lbl_80213140.lives - 1);
        if (lbl_80213140.lives != 0) {
            lbl_80217090.delay = 0x4B;
            lbl_80217090.unkBC = lbl_80217090.unkAC;
            lbl_80217090.unkC0 = lbl_80217090.unkB0;
        } else {
            fn_80128CEC(lbl_80217090.sndE10, 0);
            lbl_80217090.state = 0xB;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.active = 0;
        }
    }
}
