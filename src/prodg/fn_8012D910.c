#include "common.h"

void fn_8012D910(void *object, s32 index, s32 *out) {
    void fn_8012D96C(s32, s32, s32 *);
    s32 xy[2];

    fn_8012D96C(M2C_FIELD(object, s32 *, 4), index, xy);
    {
        s32 x = xy[0];
        s32 y = xy[1];
        out[0] = x - M2C_FIELD(object, s32 *, 0x14);
        out[1] = y - M2C_FIELD(object, s32 *, 0x18);
    }
}
