#include "common.h"

typedef struct { s32 a[7]; } St;

void fn_80170550(s32 i)
{
    extern St lbl_8023CA28[];

    lbl_8023CA28[i].a[0] = 0;
}
