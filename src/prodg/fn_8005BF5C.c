#include "common.h"

extern float lbl_801F2054[];
extern float lbl_8026B9B0;
extern float lbl_8026B9C4;
struct Fn8005BF5CObj {
    char pad[0x32C];
    float unk32C;
};
extern struct Fn8005BF5CObj* lbl_8026B974;
extern struct Fn8005BF5CObj* lbl_8026C5E4;
extern void fn_80186948(float* m);
extern void fn_801876F4(float* m, float a);
extern void fn_8018702C(float* v, float* m);

void fn_8005BF5C(void)
{
    float m[16];
    float* a = lbl_801F2054;
    float* b = lbl_801F2054 + 4;

    a[0] = 0.0f;
    a[1] = 0.0f;
    a[2] = 350.0f;
    b[0] = 0.0f;
    b[1] = 100.0f;
    b[2] = 600.0f;
    fn_80186948(m);
    fn_801876F4(m, -lbl_8026B9B0);
    fn_8018702C(a, m);
    fn_8018702C(b, m);
    lbl_8026B9C4 = 1.0f;
    if (lbl_8026B9C4 > lbl_8026B974->unk32C) {
        lbl_8026B9C4 = lbl_8026B974->unk32C;
    }
    if (lbl_8026B9C4 > lbl_8026C5E4->unk32C) {
        lbl_8026B9C4 = lbl_8026C5E4->unk32C;
    }
}
