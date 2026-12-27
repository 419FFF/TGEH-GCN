#include "common.h"

typedef struct {
    u32 words[0x11A];
} Block_80023B28;

typedef struct {
    Block_80023B28 block;
    u32 from;
    u32 to;
    f32 speed;
    u32 unk474;
    f32 frame;
    s32 loop;
    s32 done;
} Data_80023B28;

typedef struct {
    s32 state;
    u8 pad4[0x330];
    s32 unk334;
} Work_80023B28;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 unk15;
    u8 pad16[0x16];
    void *unk2C;
    u8 pad30[0x34];
    u8 anim[0x9C];
    Work_80023B28 *work;
    u8 pad104[0x5C];
    u8 unk160[5];
    u8 unk165;
} Obj_80023B28;

extern Data_80023B28 lbl_801F0714;
extern s32 lbl_8026BEB4;
extern void fn_800AC0D0(void *, s32);
extern void fn_80170440(void *, s32);
extern void fn_800A9C80(void *);
extern void fn_800930C0(void *, s32, f32);
extern void fn_800B39CC(void *ctrl, s32 mode, u32 from, u32 to, f32 speed, f32 blend);
extern void fn_800B3A9C(void *ctrl, f32 frame);

void fn_80023B28(Obj_80023B28 *obj) {
    Work_80023B28 *work = obj->work;

    if (obj->unk15 == 0x15 && work->state == 0x43) {
        void *anim = obj->anim;

        fn_800AC0D0(obj->unk2C, work->unk334);
        fn_80170440(obj->unk2C, 1);
        obj->unk165 = 0;
        obj->unk14 = 2;
        fn_800A9C80(obj->unk160);
        fn_800930C0(obj->unk2C, 1, 1.0f);
        *(Block_80023B28 *)obj->work = lbl_801F0714.block;
        if (lbl_801F0714.loop) {
            fn_800B39CC(anim, 2, lbl_801F0714.from, lbl_801F0714.to, lbl_801F0714.speed, 0.2f);
        } else {
            fn_800B39CC(anim, 1, lbl_801F0714.from, lbl_801F0714.to, lbl_801F0714.speed, 0.2f);
        }
        fn_800B3A9C(anim, lbl_801F0714.frame);
        lbl_8026BEB4 = 0;
        if (lbl_801F0714.done) {
            work->state = 0x4E;
        }
    }
}
