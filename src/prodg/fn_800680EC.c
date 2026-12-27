#include "common.h"

void fn_800680EC(int arg0)
{
    typedef struct { char pad[0x318]; int a; int b; int pad320; int c; char pad328[8]; } State;
    extern State lbl_801FA830;
    extern int lbl_8026A4C4;
    extern State *lbl_8026BAD4;
    lbl_801FA830.a = arg0;
    lbl_801FA830.b = 0;
    lbl_801FA830.c = 1;
    lbl_8026A4C4 = 1;
    lbl_8026BAD4 = &lbl_801FA830;
}
