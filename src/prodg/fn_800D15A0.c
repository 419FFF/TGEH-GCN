#include "common.h"

void fn_800D15A0(int i) {
    typedef struct {
        float unk0;
        char pad4[0x30];
        float unk34;
        char pad38[0x60];
        int unk98;
        char pad9C[0x130];
        int unk1CC;
        char pad1D0[0x10];
    } Ent;
    typedef struct { char pad0[0x5C]; Ent e[1]; } Work;
    extern Work lbl_8021651C;
    extern const float lbl_801C95D8[], lbl_801C95DC[], lbl_801C95E0[];
    extern const char lbl_801C95B8[], lbl_801C95C8[];
    int fn_80129604(int, const char *);
    void fn_80128CEC(int, int);

    if (lbl_8021651C.e[i].unk0 < lbl_801C95D8[0]) {
        if (lbl_8021651C.e[i].unk1CC & 1) {
            return;
        }
    } else if (lbl_8021651C.e[i].unk1CC == 3) {
        return;
    }
    if (lbl_8021651C.e[i].unk34 >= lbl_801C95DC[0] && lbl_8021651C.e[i].unk34 <= lbl_801C95E0[0]) {
        fn_80128CEC(fn_80129604(lbl_8021651C.e[i].unk98, lbl_801C95B8), 0);
    } else {
        fn_80128CEC(fn_80129604(lbl_8021651C.e[i].unk98, lbl_801C95C8), 0);
    }
}
