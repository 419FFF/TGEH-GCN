#include "common.h"

typedef struct { float x, y, z; } Vec_865F0;
typedef struct { float r, g, b, a; } Color_865F0;
typedef struct { float u, v; } Uv_865F0;
typedef struct {
    int f00, f04, f08;
    int pad0C[3];
    int f18;
    int pad1C[3];
    int f28, f2C, f30;
    int pad34[4];
    int f44, f48, f4C, f50;
} State_865F0;
extern unsigned int lbl_8026A5B0;
extern Vec_865F0 lbl_801FE024[];
extern void fn_800864F4(void);
extern void fn_8018548C(void);
extern void fn_80193334(State_865F0 *);
extern void fn_80175A70(float, float, float, float, Uv_865F0 *, Uv_865F0 *, Color_865F0 *, float);

void fn_800865F0(void) {
    fn_800864F4();
    if (lbl_8026A5B0 != 0) {
        float r = 0.0f;
        float g = 0.0f;
        float b = 0.0f;
        State_865F0 state;
        Color_865F0 color;
        Uv_865F0 uv0;
        Uv_865F0 uv1;
        unsigned int i;

        for (i = 0; i < lbl_8026A5B0; i++) {
            r += lbl_801FE024[i].x;
            g += lbl_801FE024[i].y;
            b += lbl_801FE024[i].z;
        }
        r /= lbl_8026A5B0;
        g /= lbl_8026A5B0;
        b /= lbl_8026A5B0;
        fn_8018548C();
        state.f00 = 0;
        state.f04 = 0;
        state.f08 = 0;
        state.f28 = 0;
        state.f2C = 2;
        state.f18 = 0;
        state.f30 = 0;
        state.f48 = 6;
        state.f44 = 0;
        state.f4C = 0;
        fn_80193334(&state);
        color.r = r;
        color.g = g;
        color.b = b;
        color.a = 1.0f;
        fn_80175A70(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
    }
    lbl_8026A5B0 = 0;
}