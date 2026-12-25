#include "common.h"

extern struct { int unk0; int unk4; int unk8; } *lbl_8026ACE0;
extern void fn_80134B90(int, int, int);

void fn_8019FFC8(int a, int b) {
    fn_80134B90(lbl_8026ACE0->unk8, a, b);
}
