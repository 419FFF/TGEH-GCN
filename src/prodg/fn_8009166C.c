#include "common.h"

typedef struct { float x; unsigned char a; signed char b; char pad[2]; } Entry802007FC;
extern Entry802007FC lbl_802007FC[];
extern float fn_80185B2C(void);

void fn_8009166C(void) {
    int i;
    for (i = 0; i < 12; i++) {
        lbl_802007FC[i].a = (int)(fn_80185B2C() * 31.0f);
        lbl_802007FC[i].x = (i / 12.0f - 0.5f) * 2000.0f;
        lbl_802007FC[i].b = fn_80185B2C() < 0.5f ? 1 : -1;
    }
}
