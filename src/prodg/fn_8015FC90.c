#include "common.h"

int fn_8015FC90(u8 *obj, int wait)
{
    extern void fn_80193CE0(int, int);
    extern void fn_80193D3C(int, float);
    extern const float lbl_801DDE64[];
    extern int lbl_8026CB20;
    inline int take(u8 *p)
    {
        if (p[0x18] != 2) {
            return 0;
        }
        (*(u16 *)(p + 0x2a))++;
        return *(int *)(p + 0x24);
    }

    if (wait) {
        while (obj[0x18] == 1) {
            fn_80193D3C(lbl_8026CB20, lbl_801DDE64[0]);
        }
        fn_80193CE0(lbl_8026CB20, 1);
    }
    return take(obj);
}
