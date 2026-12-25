#include "common.h"

void fn_80168774(u8 **objs, unsigned int count)
{
    extern void fn_8018548C(void);
    extern void fn_80171A7C(void *, float (*)[4]);
    extern void fn_80184984(void *, float (*)[4], int);
    float mtx[4][4];
    unsigned int i;

    fn_8018548C();
    for (i = 0; i < count; i++) {
        fn_80171A7C(objs[i], mtx);
        fn_80184984(*(void **)(objs[i] + 0xd8), mtx, 1);
    }
}
