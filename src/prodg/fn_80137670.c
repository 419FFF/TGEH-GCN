#include "common.h"

s32 fn_80137670(s32 c) {
    extern const unsigned char lbl_801D2835[];
    return (lbl_801D2835 + c)[0] & 8;
}
