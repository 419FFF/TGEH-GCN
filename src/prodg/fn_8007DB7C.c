#include "common.h"

extern u8 *lbl_8026BE9C;
extern float lbl_8026A56C;
extern float fn_800A5064(void *, int *, int);
extern int fn_800A6B00(int);
extern int fn_8015D9B0(u8 *);
extern void fn_8015D940(u8 *);
extern void fn_8015D95C(u8 *);
extern void fn_80170440(int, int);
extern float fn_80185B2C(void);
extern void fn_8015C520(u8 *, float);
extern void fn_8015C63C(u8 *, float);
extern void fn_8007D8CC(void);

void fn_8007DB7C(u8 *arg0, int arg1, u8 *arg2)
{
    int hit;
    float dist;
    float v;
    int near_;
    int active;
    int *state;

    dist = fn_800A5064(arg2 + 0x30, &hit, 0);
    near_ = dist > 5.0f;
    active = fn_8015D9B0(arg0);
    state = *(int **)(lbl_8026BE9C + 0x100);
    if (state == 0) {
        near_ = 0;
    } else {
        near_ &= (*state == 0x11 || *state == 0x13);
        if (*state != 0x11 && *state != 0x13 && *state != 0x12)
            fn_80170440(arg1, 0);
    }
    if (hit != 0 && fn_800A6B00(hit) != 0)
        near_ = 0;
    if (near_ && !active)
        fn_8015D940(arg0);
    else if (!near_ && active)
        fn_8015D95C(arg0);
    if (near_) {
        v = fn_80185B2C() + 0.5f;
        if (dist < 150.0f)
            v = v * (dist / 150.0f);
        fn_8015C520(arg0 + 0x54, v);
        v = fn_80185B2C() * 7.5f;
        fn_8015C63C(arg0 + 0x54, v);
        if (v != 0.0f)
            lbl_8026A56C = 5.0f / v;
        else
            lbl_8026A56C = 1.0f;
    }
    if (near_)
        fn_8007D8CC();
}
