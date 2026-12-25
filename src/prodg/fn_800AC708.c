#include "common.h"

extern const char lbl_801C6710[];
extern const char lbl_801C66E4[];
extern const char lbl_801C6720[];
typedef struct { float x, y, z, w; } Quat_800AC708;
float *fn_800AE1D0(void *obj, const char *name, int flag);
void fn_80115038(int a, Quat_800AC708 *x, Quat_800AC708 *y, float z);

void fn_800AC708(void *obj, int a) {
    Quat_800AC708 x;
    Quat_800AC708 y;
    float z;
    inline void copy(Quat_800AC708 *d, const float *s) {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
        d->w = s[3];
    }
    inline void set(float *d, const float *s) {
        *d = *s;
    }
    copy(&x, fn_800AE1D0(obj, lbl_801C6710, 0));
    {
        float *q = fn_800AE1D0(obj, lbl_801C66E4, 0);
        set(&y.x, &q[0]);
        set(&y.y, &q[1]);
        set(&y.z, &q[2]);
        set(&y.w, &q[3]);
    }
    z = *fn_800AE1D0(obj, lbl_801C6720, 0);
    fn_80115038(a, &x, &y, z);
}
