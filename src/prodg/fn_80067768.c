#include "common.h"

void fn_80067768(void *arg, s32 i)
{
    struct Object { s32 pad[5], handles[10], states[2], ids[2]; } *obj = arg;
    extern s32 lbl_8026ABAC;
    void fn_800674BC(void);
    void fn_80191990(s32);
    if (lbl_8026ABAC && obj->handles[i]) {
        fn_800674BC();
        fn_80191990(obj->handles[i]);
    }
}
