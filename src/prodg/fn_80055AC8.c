#include "common.h"

void fn_80055AC8(char *p, float *o, float t)
{
    extern void fn_800556DC(char *, float *);
    extern float fn_80185710(float);
    extern float fn_80185758(float);

    if (*p == 0) {
        if (t < *(float *)(p + 0x44)) {
            float s, c, a;
            a = *(float *)(p + 0x70);
            a *= t;
            a /= *(float *)(p + 0x44);
            s = fn_80185710(a);
            c = fn_80185758(a);
            o[6] = *(float *)(p + 0x24) * (*(float *)(p + 0x50) * c + *(float *)(p + 0x58) * s) + *(float *)(p + 0x14);
            o[7] = *(float *)(p + 0x24) * (*(float *)(p + 0x54) * c + *(float *)(p + 0x5c) * s) + *(float *)(p + 0x18);
            o[3] = -*(float *)(p + 0x50) * s + *(float *)(p + 0x58) * c;
            o[4] = -*(float *)(p + 0x54) * s + *(float *)(p + 0x5c) * c;
        } else if (t < *(float *)(p + 0x48)) {
            float k;
            k = t - *(float *)(p + 0x44);
            k /= *(float *)(p + 0x48) - *(float *)(p + 0x44);
            o[6] = k * (*(float *)(p + 0x30) - *(float *)(p + 0x28)) + *(float *)(p + 0x28);
            o[7] = k * (*(float *)(p + 0x34) - *(float *)(p + 0x2c)) + *(float *)(p + 0x2c);
            o[3] = *(float *)(p + 0x38);
            o[4] = *(float *)(p + 0x3c);
        } else {
            float s, c, a, k, u;
            if (t > 1.0f)
                t = 1.0f;
            k = 1.0f - *(float *)(p + 0x48);
            if (k == 0.0f)
                u = 1.0f;
            else
                u = 1.0f - (1.0f - t) / k;
            a = *(float *)(p + 0x74);
            a *= u;
            s = fn_80185710(a);
            c = fn_80185758(a);
            o[6] = *(float *)(p + 0x24) * (*(float *)(p + 0x60) * c + *(float *)(p + 0x68) * s) + *(float *)(p + 0x1c);
            o[7] = *(float *)(p + 0x24) * (*(float *)(p + 0x64) * c + *(float *)(p + 0x6c) * s) + *(float *)(p + 0x20);
            o[3] = -*(float *)(p + 0x60) * s + *(float *)(p + 0x68) * c;
            o[4] = -*(float *)(p + 0x64) * s + *(float *)(p + 0x6c) * c;
        }
    } else {
        fn_800556DC(p, o);
    }
    o[0] = o[4];
    o[1] = -o[3];
}
