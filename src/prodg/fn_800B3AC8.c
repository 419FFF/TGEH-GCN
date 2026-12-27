#include "common.h"

s32 fn_800B3568(s32);

s32 fn_800B3AC8(s32 *arg0) {
    s32 obj = arg0[6];

    if (obj == 0) {
        return 0;
    }
    return fn_800B3568(obj);
}
