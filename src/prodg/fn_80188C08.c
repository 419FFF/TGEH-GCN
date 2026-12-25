#include "common.h"

extern void fn_80169C38(int);
extern int lbl_8026B068;
extern struct Entry80240160 { int unk0; int unk4; int unk8; char padC[0x14]; } lbl_80240160[2];

void fn_80188C08(void) {
    unsigned int i;

    if (--lbl_8026B068 == 0) {
        for (i = 0; i <= 1; i++) {
            fn_80169C38(lbl_80240160[i].unk8);
        }
    }
}
