#include "common.h"

typedef struct { float x, y, z, w; } V_8009BA58;
typedef struct { char pad[0x48]; char unk48[0x10]; } Hit_8009BA58;
extern int lbl_8026A67C;
extern void fn_8016FFF0(int, float *);
extern float fn_80185B2C(void);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern int fn_8006BAB8(V_8009BA58 *, V_8009BA58 *, int, Hit_8009BA58 *, int);
extern void fn_8009B950(void *);

void fn_8009BA58(char *a, int arg)
{
    float m[16];
    V_8009BA58 from, to;
    Hit_8009BA58 hit;
    float ang;

    if (lbl_8026A67C) {
        fn_8016FFF0(*(int *)(a + 0x2C), m);
        ang = fn_80185B2C() * 6.28318f;
        from.x = fn_80185710(ang) * (fn_80185B2C() * 300.0f) + m[12];
        from.y = m[13] + 300.0f;
        from.z = fn_80185758(ang) * (fn_80185B2C() * 300.0f) + m[14];
        to.x = from.x;
        to.y = from.y - 600.0f;
        to.z = from.z;
        if (fn_8006BAB8(&from, &to, arg, &hit, 0)) {
            fn_8009B950(hit.unk48);
        }
    }
}
