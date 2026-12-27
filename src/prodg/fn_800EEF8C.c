#include "common.h"

typedef struct {
    s32 key;
    s8 value;
    char pad5[0x3B];
} Entry_800EEF8C;

typedef struct {
    char pad0[0x69C];
    Entry_800EEF8C entries[16];
} Table_800EEF8C;

extern Table_800EEF8C lbl_8021CAB4;

s32 fn_800EEF8C(s32 key) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (key == lbl_8021CAB4.entries[i].key) {
            return lbl_8021CAB4.entries[i].value;
        }
    }
    return -1;
}
