#include "common.h"

void fn_8000C3F0(char *obj) {
    extern s32 lbl_8026BED4;
    extern void fn_800430B4(s32, s32);
    extern void fn_80169C38(void *);
    struct Data { char pad[0xD0]; s32 handle; };

    fn_800430B4(lbl_8026BED4, (*(struct Data **)(obj + 0x100))->handle);
    fn_80169C38(*(struct Data **)(obj + 0x100));
}
