#include "common.h"

void fn_800DF240(void) {
    struct Obj {
        u8 pad0[0x2C];
        s32 unk2C;
    };
    struct Item {
        struct Obj *obj;
        s32 active;
        s32 unk8;
        f32 x;
        f32 y;
        f32 z;
        u8 pad18[0x30 - 0x18];
    };
    struct Game {
        u8 pad0[0x58];
        f32 x;
        f32 y;
        f32 z;
        u8 pad64[0x27C - 0x64];
        struct Item items[16];
        u8 pad57C[0xB5C - 0x57C];
        s32 unkB5C;
    };
    extern struct Game lbl_80217090;
    void fn_80170440(s32, s32);
    void fn_800DC274(void);
    s32 i;

    if (lbl_80217090.unkB5C == 0) {
        for (i = 0; i < 16; i++) {
            if (lbl_80217090.items[i].active != 0
                && __builtin_fabsf(lbl_80217090.items[i].x - lbl_80217090.x) < 300.0f
                && __builtin_fabsf(lbl_80217090.items[i].y - lbl_80217090.y) < 300.0f
                && __builtin_fabsf(lbl_80217090.items[i].z - lbl_80217090.z) < 400.0f) {
                lbl_80217090.items[i].active = 0;
                fn_80170440(lbl_80217090.items[i].obj->unk2C, 0);
                fn_800DC274();
            }
        }
    }
}
