#include "common.h"

void fn_80069A9C(void *a, void *b, s32 *data) {
    extern void fn_8016FFF0(s32, void *);
    extern void fn_8016E4A0(s32, void *, void *, void *);
    s32 tmp[16];
    s32 i;
    s32 *p;
    for (i = 0; i != data[603]; i++) {
        p = data + i * 3;
        if (p[1] && p[0] == 10) {
            fn_8016FFF0(p[1], tmp);
            fn_8016E4A0(p[1], a, b, tmp);
        }
    }
}
