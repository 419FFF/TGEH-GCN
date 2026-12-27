#include "common.h"

extern float fn_800B3A64(void *);
extern void fn_80080B64(void *);
extern int *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_800B3A9C(void *, float);
extern int fn_800B3AC8(void *);
extern void *fn_800ADFD8(int);
extern void *fn_80170404(int, const char *, int);
extern void fn_80170440(void *, int);
extern void fn_8016FFF0(int, float *);
extern void fn_8016FB30(int, float *, int);
extern void fn_8001D938(void *);
extern void fn_8016EFA4(int, int);
extern void fn_8016F350(int, int, int);
extern void fn_8016FEC0(int);
extern void fn_8011B3B0(void *);
extern void fn_8005D96C(int);
extern void fn_80125208(void *, int, float *, float, int);
extern void fn_80081570(int, void *);
extern void fn_800AEEA8(void *);
extern float lbl_8026A710;

void fn_80035CE8(char *obj, char *data)
{
    union {
        float mtx[16];
        float pos[3];
    } u;
    inline void copyMtx(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        dst[10] = src[10];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[13];
        dst[14] = src[14];
        dst[15] = src[15];
    }

    switch (*(int *)(data + 0x330)) {
    case 0:
        *(float *)(data + 0x380) += lbl_8026A710;
        if (!(*(float *)(data + 0x380) > 3.0f)) {
            float t = fn_800B3A64(obj + 0x64);
            if (t > 1605.0f && t < 1610.0f) {
                fn_80080B64(obj);
            }
            break;
        } else {
            float frame = fn_800B3A64(obj + 0x64);
            int *anim = fn_800AE1D0(obj, "AnimationFramesDig", 0);
            fn_800B39CC(obj + 0x64, 1, anim[0], anim[1], ((float *)anim)[2], 0.0f);
            fn_800B3A9C(obj + 0x64, frame);
            *(int *)(data + 0x330) = 1;
        }
    case 1:
        if (!fn_800B3AC8(obj + 0x64)) {
            char *linked = fn_800ADFD8(*fn_800AE1D0(*(void **)(data + 0x374), "LinkedObject", 0));
            if (linked[0x13] == 4) {
                fn_80170440(fn_80170404(*(int *)(*(char **)(data + 0x374) + 0x2c), "digmoundinner", 0x18), 0);
                fn_8016FFF0(*(int *)(linked + 0x2c), u.mtx);
                u.mtx[13] += 50.0f;
                fn_8016FB30(*(int *)(linked + 0x2c), u.mtx, 0);
                fn_8001D938(linked);
                *(int *)data = 2;
                *(float *)(data + 0x90) = 0.0f;
            } else {
                float *pos = u.pos;
                fn_8016EFA4(*(int *)(obj + 0x2c), **(int **)(*(char **)(obj + 0x2c) + 0x2c));
                fn_8016F350(*(int *)(data + 0x37c), *(int *)(obj + 0x2c), 8);
                copyMtx((float *)(data + 4), (float *)(data + 0x334));
                fn_8016FB30(*(int *)(obj + 0x2c), (float *)(data + 4), 1);
                fn_8016FEC0(*(int *)(obj + 0x2c));
                fn_8011B3B0(obj);
                fn_8005D96C(0);
                *(int *)data = 2;
                pos[0] = 0.0f;
                *(float *)(data + 0x90) = 0.0f;
                pos[1] = 0.0f;
                pos[2] = 0.0f;
                fn_80125208(fn_80170404(*(int *)(*(char **)(data + 0x374) + 0x2c), "digmoundinner", 0x18), 0, pos, 1000.0f, 1);
            }
            fn_80081570(*(int *)(*(char **)(data + 0x374) + 0x2c), *(void **)(data + 0x374));
            fn_800AEEA8(fn_800ADFD8((int)"wakko.shovel"));
        }
        break;
    }
}
