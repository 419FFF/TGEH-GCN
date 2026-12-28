#include "common.h"

typedef struct { s32 a[6]; } St;

void fn_80155D70(s32 i)
{
    extern St lbl_80232830[];

    lbl_80232830[i].a[0] = 0;
}
