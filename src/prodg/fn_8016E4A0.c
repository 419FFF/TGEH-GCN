#include "common.h"

int fn_8016E4A0(u8 *obj, int a, int b, int c)
{
    extern void *fn_8015FC90(void *, int);
    extern int fn_80160184(int, int, int, int);
    int result = 0;
    u8 *x = fn_8015FC90(*(void **)(obj + 0xd8), 0);

    if (x) {
        int y = *(int *)(x + 0xc);
        if (y) {
            result = fn_80160184(a, b, y, c);
        }
        (*(u16 *)(*(u8 **)(obj + 0xd8) + 0x2a))--;
    }
    return result;
}
