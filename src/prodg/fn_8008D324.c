#include "common.h"

s32 fn_8008D324(s32 index) {
    typedef struct Entry {
        s32 value;
        s32 unk_04[4];
    } Entry;
    extern Entry lbl_801FE85C[70];

    return lbl_801FE85C[index].value;
}
