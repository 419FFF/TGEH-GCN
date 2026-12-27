#include "common.h"

f32 fn_800B348C(s32);

f32 fn_800B3A64(s32 *arg0) {
    s32 p = arg0[6];

    if (p) {
        return fn_800B348C(p);
    }
    return 0.0f;
}
