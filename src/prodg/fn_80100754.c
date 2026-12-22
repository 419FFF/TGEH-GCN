#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx44_80100754;

typedef struct {
    u8 pad0[0x10];
    void* unk10;
    u8 pad14[0x4];
    f32 unk18;
    u8 pad1C[0x8];
    u8 unk24;
    u8 unk25;
    u8 pad26[0x2];
    s32 unk28;
} Unk80100754;

typedef struct {
    u8 pad0[0x2C];
    void* unk2C;
    u8 pad30[0x110];
    Unk80100754 unk140;
} Obj80100754;

extern Obj80100754* lbl_8026BE9C;
extern Obj80100754* lbl_8026C440;
extern void fn_800AED80(Obj80100754* obj);
extern void fn_800AEEA8(Obj80100754* obj);
extern void fn_8016FB30(void* a, Mtx44_80100754* mtx, s32 b);
extern void fn_8016FFF0(void* a, Mtx44_80100754* mtx);

void fn_80100754(void) {
    Unk80100754* p = &lbl_8026BE9C->unk140;
    s32 flag = p->unk25;

    if (flag == 0) {
        Mtx44_80100754 b;
        Mtx44_80100754 a;

        p->unk24 = 1;
        fn_800AED80(lbl_8026C440);
        fn_8016FFF0(lbl_8026BE9C->unk2C, &a);
        fn_8016FFF0(lbl_8026C440->unk2C, &b);
        b.m[3][0] = a.m[3][0];
        b.m[3][1] = a.m[3][1];
        b.m[3][2] = a.m[3][2] + 100.0f;
        fn_8016FB30(lbl_8026C440->unk2C, &b, 0);
        p->unk28 = flag;
        p->unk18 = 1.0f;
        p->unk10 = lbl_8026C440;
        fn_800AEEA8(lbl_8026C440);
    }
}
