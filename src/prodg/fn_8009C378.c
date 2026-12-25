#include "common.h"

typedef struct { int v[14]; } Desc_8009C378;
typedef struct { char pad[0x25C]; int handle; } Slot_8009C378;
extern const Desc_8009C378 lbl_801C5810;
extern Slot_8009C378 lbl_802056AC[2];
extern int lbl_8026BDA8;
void *fn_80133F68(void *dst, int val, int size);
int fn_80097484(Desc_8009C378 *d);

void fn_8009C378(void) {
    int i;
    fn_80133F68(lbl_802056AC, 0, sizeof(lbl_802056AC));
    lbl_8026BDA8 = 0;
    {
        Desc_8009C378 desc = lbl_801C5810;
        for (i = 0; i < 2; i++) {
            lbl_802056AC[i].handle = fn_80097484(&desc);
        }
    }
}
