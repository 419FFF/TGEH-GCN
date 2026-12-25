#include "common.h"

int fn_8016E520(u8 *obj, int a, int b, int c, int d, int e)
{
    extern void *fn_8015FC90(void *, int);
    extern int fn_8016013C(int, int, int, int, int, int);
    int result = 0;
    u8 *x = fn_8015FC90(*(void **)(obj + 0xd8), 0);

    if (x) {
        int y = *(int *)(x + 0xc);
        if (y) {
            result = fn_8016013C(a, b, y, c, d, e);
        }
        (*(u16 *)(*(u8 **)(obj + 0xd8) + 0x2a))--;
    }
    return result;
}
