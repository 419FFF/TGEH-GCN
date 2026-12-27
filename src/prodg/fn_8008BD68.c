#include "common.h"

s32 fn_8008BD68(s32 arg0) {
    extern s32 lbl_8026BD24;
    return *(s32 *)((u8 *)&lbl_8026BD24 + arg0 * 8);
}
