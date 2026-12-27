#include "common.h"

extern f32 **lbl_8026BE50;
extern s32 lbl_8026BE54;
void fn_801700B4(f32 *, f32 **);
void fn_80187210(f32 *, f32 *);
void fn_80187334(f32 *, f32 *);
int fn_8016E520(f32 *, f32 *, f32 *, f32 *, int, f32 *);
f32 fn_800A7860(f32 *, f32, f32);

f32 fn_800A5064(f32 *p, f32 **out, int flag) {
    f32 c[4];
    f32 dummy[16];
    f32 a[4];
    f32 b[4];
    f32 e[4];
    f32 *m;
    f32 *o;
    f32 r;
    int i;

    if (out)
        *out = 0;
    for (i = 0; i < lbl_8026BE54; i++) {
        o = lbl_8026BE50[i];
        fn_801700B4(o, &m);
        c[0] = m[12];
        c[1] = m[13];
        c[2] = m[14];
        c[3] = 1.0f;
        fn_80187210(c, m);
        if (p[0] < o[0] + o[4] + c[0] && p[0] > o[0] - o[4] + c[0]
            && p[2] < o[2] + o[6] + c[2] && p[2] > o[2] - o[6] + c[2]) {
            a[0] = p[0] - m[12];
            a[1] = p[1] - m[13] - 1000.0f;
            a[2] = p[2] - m[14];
            a[3] = 1.0f;
            b[0] = p[0] - m[12];
            b[1] = p[1] - m[13] + 10000.0f;
            b[2] = p[2] - m[14];
            b[3] = 1.0f;
            fn_80187334(a, m);
            fn_80187334(b, m);
            if (fn_8016E520(o, a, b, e, 0, dummy)) {
                fn_80187210(e, m);
                if (out)
                    *out = o;
                r = e[1] - p[1];
                if (flag)
                    r += fn_800A7860(o, p[0], p[2]);
                if (r >= 0.0f)
                    return r;
            }
        }
    }
    return 0.0f;
}
