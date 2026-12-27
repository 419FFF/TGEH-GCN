#include "common.h"

extern f32 lbl_801BFFEC[], lbl_801C011C[], lbl_801C0120[];
extern void fn_80042CF4(int,int,int,int,f32);
extern void fn_80185E34(f32 *,void *,f32 *);
extern f32 fn_8018566C(f32);
void fn_80042E88(int a, int b, int c, int d, float e, int n)
{
    int count = 1;
    float step;
    int i;

    if (e > *lbl_801BFFEC) {
        count = n;
    }
    step = e / (float)count;
    for (i = 0; i != count; i++) {
        fn_80042CF4(a, b, c, d, step);
    }
}
