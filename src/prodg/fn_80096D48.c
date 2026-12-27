#include "common.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Entry_800B3420;

typedef struct {
    u8 pad_0[0xC];
    u16 unk_C;
    u8 pad_E[2];
    Entry_800B3420* unk_10;
} Obj_800B3420;

extern void fn_80156134(s32, s32);

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Pair_80200974;

extern Pair_80200974 lbl_80200974[];
extern Pair_80200974 lbl_80200980[];
extern void fn_801568E8(s32);
extern void fn_8016EDA8(s32);

void fn_80096D48(void) {
    fn_801568E8(lbl_80200974->unk_4);
    fn_8016EDA8(lbl_80200974->unk_0);
    fn_801568E8(lbl_80200980->unk_4);
    fn_8016EDA8(lbl_80200980->unk_0);
}

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} Entry_801FE80C;

extern Entry_801FE80C lbl_801FE80C[5];
