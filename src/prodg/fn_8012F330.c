#include "common.h"

s32 fn_8012F330(s32 index, s32 slot) {
    typedef struct {
        char name[0x24];
        s32 values[3];
    } NamedEntry;
    extern NamedEntry *lbl_8026C770;

    return lbl_8026C770[index].values[slot];
}
