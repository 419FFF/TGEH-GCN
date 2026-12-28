#include "common.h"

s32 fn_8013765C(s32 c)
{
    extern u8 lbl_801D2835[];
    return *(u8 *)(c + (int)lbl_801D2835) & 4;
}
