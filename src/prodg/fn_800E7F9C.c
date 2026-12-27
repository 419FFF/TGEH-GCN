#include "common.h"

typedef struct { char pad[0x1abc]; int active, second; char gap[24]; f32 x,y,z; char a[40], b[40]; } Display;
extern Display lbl_80218E2C;
extern int lbl_8026BEC8;
extern void fn_800B7BE8(void *, f32, f32);
extern void fn_800B7BF4(void *);
void fn_800E7F9C(void)
{
    if (lbl_80218E2C.active) {
        fn_800B7BE8(lbl_80218E2C.a, lbl_80218E2C.x, lbl_80218E2C.y);
        fn_800B7BE8(lbl_80218E2C.b, lbl_80218E2C.x, lbl_80218E2C.y);
        if (lbl_8026BEC8 != 2) {
            fn_800B7BF4(lbl_80218E2C.a);
            if (lbl_80218E2C.second) fn_800B7BF4(lbl_80218E2C.b);
        }
    }
}
