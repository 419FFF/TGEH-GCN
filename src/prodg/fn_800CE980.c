#include "common.h"

void fn_800CE980(int a) {
    typedef struct {
        int id;
        int state;
        int unk8[3];
    } Slot;
    typedef struct {
        u8 unk0[0x1324];
        Slot slots[3][3];
    } Data;
    extern Data *lbl_8026C2BC;
    extern void fn_8003C828(int);
    extern void fn_800CD04C(void);
    Data *d = lbl_8026C2BC;
    int r;
    int s;

    for (r = 0; r < 3; r++) {
        for (s = 0; s < 3; s++) {
            if (d->slots[r][s].id == a && s == 0) {
                d->slots[r][0].state = 1;
                d->slots[r][1].state = 2;
                d->slots[r][2].state = 2;
                fn_8003C828(1);
                fn_800CD04C();
            }
        }
    }
}
