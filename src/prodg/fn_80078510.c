#include "common.h"

typedef void (*Hook_80078510)(int, float *, float *, int, float *, float *);
extern float lbl_801FD220[4];
extern int lbl_8026BCA0;
extern signed char lbl_8026A550;
extern float lbl_8026BC70;
extern Hook_80078510 lbl_8026AF40;
extern void fn_80077EE8(float *, float *, int, float *, float *);
extern int fn_8018D138(float, float, float, float);
extern void fn_80071588(int);
void fn_80078510(int mode, float *a, float *b, int color, float *u, float *v);

#define DRAW_GLYPH_80078510() \
    if (lbl_8026BCA0 != 0 || lbl_8026A550 == mode) { \
        if (lbl_8026A550 == mode) \
            tint = fn_8018D138(1.0f, (lbl_8026BC70 * 128.0f + 127.0f) / 255.0f, \
                               (lbl_8026BC70 * 102.0f + 51.0f) / 255.0f, 178.0f / 255.0f); \
        fn_80071588(1); \
        lbl_8026AF40(mode, a, b, tint, u, v); \
        lbl_8026AF40 = fn_80078510; \
    } else { \
        fn_80077EE8(a, b, color, u, v); \
    }

void fn_80078510(int mode, float *a, float *b, int color, float *u, float *v)
{
    int tint = color;
    float t = (a[0] - lbl_801FD220[0]) / (lbl_801FD220[2] - lbl_801FD220[0]);
    float slope = (a[1] - 240.0f) / 240.0f * t * 50.0f;
    a[1] -= slope;
    b[1] -= slope;
    if (b[0] < lbl_801FD220[0]) {
        b[0] = a[0];
        return;
    }
    if (a[0] > lbl_801FD220[0]) {
        DRAW_GLYPH_80078510();
    } else {
        t = (a[0] - lbl_801FD220[0]) / (a[0] - b[0]);
        a[0] = lbl_801FD220[0];
        u[0] = t * (u[1] - u[0]) + u[0];
        DRAW_GLYPH_80078510();
    }
}
