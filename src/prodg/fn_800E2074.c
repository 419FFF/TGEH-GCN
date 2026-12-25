#include "common.h"

void fn_800E2074(void) {
    typedef struct { float x, y, z; } Vec3;
    typedef struct {
        char pad0[0x10];
        char unk10[0x40];
        int unk50;
        char pad54[8];
        float unk5C;
        float unk60;
        Vec3 unk64;
        float unk70;
        Vec3 unk74;
        float unk80;
        Vec3 unk84;
    } Work;
    typedef struct { char pad0[0x2C]; int unk2C; } Obj;
    extern Work lbl_802182BC;
    extern const float lbl_801CB7B0[];
    extern Obj *lbl_8026BE9C;
    float fn_800E0EB4(float);
    void fn_8017060C(int, float, Vec3 *, Vec3 *);
    void fn_80187210(Vec3 *, void *);
    void fn_8018702C(Vec3 *, void *);
    void fn_800AED80(Obj *);
    void fn_8016FFF0(int, float (*)[4]);
    void fn_8016FB30(int, float (*)[4], int);
    void fn_800AEEA8(Obj *);
    float m[4][4];
    float f;

    lbl_802182BC.unk60 = fn_800E0EB4(lbl_802182BC.unk5C);
    f = fn_800E0EB4(lbl_802182BC.unk5C + lbl_801CB7B0[0]);
    fn_8017060C(lbl_802182BC.unk50 + 4, lbl_802182BC.unk60, &lbl_802182BC.unk64, &lbl_802182BC.unk84);
    fn_8017060C(lbl_802182BC.unk50 + 4, f, &lbl_802182BC.unk74, 0);
    fn_80187210(&lbl_802182BC.unk64, lbl_802182BC.unk10);
    fn_8018702C(&lbl_802182BC.unk84, lbl_802182BC.unk10);
    fn_80187210(&lbl_802182BC.unk74, lbl_802182BC.unk10);
    fn_800AED80(lbl_8026BE9C);
    fn_8016FFF0(lbl_8026BE9C->unk2C, m);
    m[3][0] = lbl_802182BC.unk64.x;
    m[3][1] = lbl_802182BC.unk64.y;
    m[3][2] = lbl_802182BC.unk64.z;
    fn_8016FB30(lbl_8026BE9C->unk2C, m, 0);
    fn_800AEEA8(lbl_8026BE9C);
}
