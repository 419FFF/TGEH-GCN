#include "common.h"

typedef struct { char pad[0x38]; void *unk38; } Entry8013020C;
extern u32 lbl_8026C790;
extern void *lbl_80226630[];
extern Entry8013020C *lbl_802265F0[];
void fn_801568E8(void *);
void fn_8015C804(void *);
void fn_8016EDA8(void *);

void fn_8013020C(void) {
    u32 i;

    for (i = 0; i < lbl_8026C790; i++) {
        fn_801568E8(lbl_80226630[i]);
        fn_8015C804(lbl_802265F0[i]->unk38);
        fn_8016EDA8(lbl_802265F0[i]);
    }
    lbl_8026C790 = 0;
}
