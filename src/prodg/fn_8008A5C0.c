#include "common.h"

typedef struct V3_8008A5C0 {
    float x;
    float y;
    float z;
} V3_8008A5C0;

typedef struct V2_8008A5C0 {
    float x;
    float y;
} V2_8008A5C0;

typedef struct P_8008A5C0 {
    int unk0;
    V3_8008A5C0 *unk4;
    int unk8;
    V3_8008A5C0 *unkC;
    int unk10;
    float *unk14;
    int unk18;
    V2_8008A5C0 *unk1C;
    int unk20;
    float *unk24;
} P_8008A5C0;

extern P_8008A5C0 *fn_8015C3C4(int, int, int, int, int);
extern void fn_8015C4FC(void *);
extern void fn_8015C520(void *, float);
extern void fn_8015C528(void *, float);
extern void fn_8015C530(void *, float, float);
extern void fn_8015C540(void *, float, float, float, float);
extern void fn_8015C5D0(void *, float, float);
extern void fn_8015C63C(void *, float);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern float fn_80185B2C(void);

void fn_8008A5C0(P_8008A5C0 **arg0, void *arg1)
{
    unsigned int i;
    float angle;
    float radius;
    float v;

    *arg0 = fn_8015C3C4(0x40, 0x14, 1, 0xA, 1);
    for (i = 0; i < 0x40; i++) {
        (*arg0)->unk4[i].x = 0.0f;
        (*arg0)->unk4[i].y = 0.0f;
        (*arg0)->unk4[i].z = 0.0f;
    }

    for (i = 0; i < 20; i++) {
        angle = ((float)i / 20.0f) * 6.28318f;
        radius = ((fn_80185B2C() * 0.8f) + 0.2f) * 2.0f;
        (*arg0)->unkC[i].x = fn_80185710(angle) * radius;
        (*arg0)->unkC[i].y = 1.0f;
        (*arg0)->unkC[i].z = fn_80185758(angle) * radius;
    }

    (*arg0)->unk14[0] = 174.0f / 255.0f;
    (*arg0)->unk14[1] = 145.0f / 255.0f;
    (*arg0)->unk14[2] = 111.0f / 255.0f;
    (*arg0)->unk14[3] = 0.4f;
    for (i = 0; i < 10; i++) {
        v = (fn_80185B2C() * 10.0f) + 5.0f;
        (*arg0)->unk1C[i].x = ((*arg0)->unk1C[i].y = v);
    }

    (*arg0)->unk24[0] = 0.0f;
    (*arg0)->unk24[1] = 0.0f;
    (*arg0)->unk24[2] = 1.0f;
    (*arg0)->unk24[3] = 1.0f;
    fn_8015C4FC(arg1);
    fn_8015C528(arg1, 0.1f);
    fn_8015C520(arg1, 0.0f);
    fn_8015C530(arg1, 40.0f, 40.0f);
    fn_8015C540(arg1, 0.0f, 0.0f, 0.0f, -0.4f);
    fn_8015C5D0(arg1, 20.0f, 20.0f);
    fn_8015C63C(arg1, 10000.0f);
}
