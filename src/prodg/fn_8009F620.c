#include "common.h"

void fn_8009F620(f32 (*m)[4]) {
    extern void fn_80186948(void *);
    extern void fn_801876F4(void *, f32);

    fn_80186948(m);
    fn_801876F4(m, -1.5707964f);
    m[3][3] = 1.0f;
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 0.0f;
}
