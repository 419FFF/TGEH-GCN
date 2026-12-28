#include "common.h"

void *fn_801AF728(void) {
    extern char *lbl_8026CFF8;
    extern u32 lbl_8026CFFC, lbl_8026D000, lbl_8026D004;
    if (lbl_8026D004) {
        char *entry = lbl_8026CFF8 + lbl_8026D000++ * 56;
        lbl_8026D000 %= lbl_8026CFFC;
        return entry;
    }
    return 0;
}
