#include "common.h"

void fn_800D0E70(int p, int flag) {
    typedef struct {
        u8 unk0[0x9C];
        float unk9C;
        u8 unkA0[4];
        float unkA4;
        u8 unkA8[0x4C];
        int unkF4;
        u8 unkF8[0xE0];
        float unk1D8;
        u8 unk1DC[4];
    } Entry;
    typedef struct {
        Entry e[4];
        u8 unk780[0x80];
        int current;
    } Entries;
    extern Entries lbl_8021651C;
    extern char lbl_801C9580[];
    extern int fn_80129604(int, char *);
    extern void fn_80128CEC(int, int);

    if (lbl_8021651C.e[p].unk1D8 == 0.0f) {
        lbl_8021651C.e[p].unk9C *= 0.9f;
        lbl_8021651C.e[p].unkA4 *= 0.9f;
        lbl_8021651C.e[p].unk1D8 = 1.0f;
        if (flag) {
            fn_80128CEC(fn_80129604(lbl_8021651C.e[lbl_8021651C.current].unkF4, lbl_801C9580), 0);
        }
    }
}
