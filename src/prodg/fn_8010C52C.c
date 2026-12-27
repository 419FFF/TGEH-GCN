#include "common.h"

typedef struct {
    int total;
    int remaining;
    char *text;
    f32 x;
    f32 y;
    f32 width;
} Text10C52C;
extern Text10C52C lbl_80225E64;
extern void fn_80133DD8();
extern f32 fn_80166860();
extern f32 fn_8018566C(f32);
extern int fn_8018D138(f32, f32, f32, f32);
extern void fn_8012B17C(int, int, int, int, int, int);

void fn_8010C52C(int a, int b, int c, int d, int e, int f)
{
    char buf[0x400];
    f32 v;
    inline f32 measure(char *p)
    {
        fn_80133DD8(p, lbl_80225E64.text, lbl_80225E64.remaining);
        p[lbl_80225E64.remaining] = 0;
        return fn_80166860(p);
    }

    if (lbl_80225E64.remaining <= 0) {
        lbl_80225E64.remaining = lbl_80225E64.total;
    }
    lbl_80225E64.remaining--;
    v = 1.0f - fn_8018566C((320.0f - (lbl_80225E64.x + measure(buf))) / lbl_80225E64.width);
    if (v < 0.0f || v > 1.0f) {
        v = 0.0f;
    }
    v = 1.0f - v;
    v *= v;
    fn_8012B17C(a, b, c, fn_8018D138(1.0f, 1.0f, 1.0f, 1.0f - v), e, f);
}
