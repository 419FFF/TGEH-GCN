#include "common.h"

typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;

void fn_80081870(void)
{
    extern Part80081870 lbl_801FD600[];
    extern int lbl_8026BCB0;
    extern const float lbl_801C3E0C[];
    Part80081870 *part = lbl_801FD600;
    int i;

    if (lbl_8026BCB0 == 0) {
        return;
    }
    for (i = 0; i < lbl_8026BCB0; i++, part++) {
        part->life -= part->speed;
        if (part->life < lbl_801C3E0C[0]) {
            lbl_8026BCB0--;
            lbl_801FD600[i] = lbl_801FD600[lbl_8026BCB0];
            i--;
            part = &lbl_801FD600[i];
        }
    }
}
