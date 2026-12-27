#include "common.h"

void fn_800675C0(void *arg, s32 i)
{
    struct Object { s32 pad[5], handles[10], states[2], ids[2]; } *obj = arg;
    extern s32 lbl_8026ABAC, lbl_8026A4AC;
    void fn_801918F4(s32);
    void fn_800674A4(s32);
    if (lbl_8026ABAC && obj && obj->handles[i]) {
        fn_801918F4(obj->handles[i]);
        obj->handles[i] = 0;
        fn_800674A4(obj->ids[i]);
        obj->ids[i] = -1;
        lbl_8026A4AC--;
    }
}
