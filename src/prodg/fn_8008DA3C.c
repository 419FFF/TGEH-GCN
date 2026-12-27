#include "common.h"

void fn_8008DA3C(s32 arg0, void *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    typedef struct {
        s32 m[16];
    } Block;
    typedef struct {
        f32 params[7];
        s32 unk1C;
        Block block;
        s32 unk60;
    } Entry;
    extern u32 lbl_8026A600;
    extern u8 lbl_801FEE14[];
    Entry *entry;

    if (lbl_8026A600 < 0x40) {
        entry = (Entry *)lbl_801FEE14 + lbl_8026A600;
        entry->params[0] = arg3;
        entry->params[1] = arg4;
        entry->params[2] = arg5;
        entry->params[3] = arg6;
        entry->params[4] = arg7;
        entry->params[5] = arg8;
        entry->params[6] = arg9;
        entry->unk1C = arg0;
        entry->block = *(Block *)arg1;
        entry->unk60 = arg2;
        lbl_8026A600++;
    }
}
