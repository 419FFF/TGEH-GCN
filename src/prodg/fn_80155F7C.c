#include "common.h"

typedef struct Entry80232830 {
    s32 active;
    s32 (*unk4)(u16 *);
    s32 (*unk8)(u16 *);
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Entry80232830;

extern Entry80232830 lbl_80232830[64];

s32 fn_80155F7C(u16 *id) {
    Entry80232830 *entry;
    s32 ret;

    if (lbl_80232830[*id].unk4 == 0) {
        ret = 0;
    } else {
        entry = &lbl_80232830[*id];
        ret = entry->unk4(id);
    }
    return ret;
}
