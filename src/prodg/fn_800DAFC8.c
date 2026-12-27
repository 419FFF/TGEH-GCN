#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4_800DAFC8;
typedef struct {
    float m[4][4];
} Mtx_800DAFC8;
typedef struct {
    int x0;
    int x4;
    int x8;
    int xC[3];
    int x18;
    int x1C[3];
    int x28;
    int x2C;
    int x30;
    int x34[4];
    int x44;
    int x48;
    int x4C;
    float x50;
} Desc_800DAFC8;
typedef struct {
    char pad0[0x2a];
    unsigned short count;
} Tex_800DAFC8;

extern float fn_80185710(float);
extern float fn_80185758(float);
extern float fn_80185B2C(void);
extern void *fn_80133F68(void *, int, int);
extern int fn_8015FC90(Tex_800DAFC8 *, int);
extern void fn_80193334(Desc_800DAFC8 *);
extern void fn_8018548C(void);
extern void fn_80186980(Mtx_800DAFC8 *);
extern void fn_801827CC(Mtx_800DAFC8 *);
extern void fn_8018CFB0(int, int);
extern void fn_801878C8(Mtx_800DAFC8 *, float, float, float);
extern void fn_8018702C(Vec4_800DAFC8 *, Mtx_800DAFC8 *);
extern void fn_800DA648(Vec4_800DAFC8 *, Vec4_800DAFC8 *);
extern void fn_8018D7A4(void);
extern float lbl_8026A94C;
extern float lbl_8026A950;
extern float lbl_8026A954;
extern int lbl_8026A958;
extern Tex_800DAFC8 *lbl_8026C374;
extern float lbl_80216FD0[24];
extern float lbl_80217030[24];

void fn_800DAFC8(void)
{
    Desc_800DAFC8 desc;
    Mtx_800DAFC8 world;
    Mtx_800DAFC8 mat;
    Vec4_800DAFC8 high[25];
    Vec4_800DAFC8 low[25];
    int pass;
    int i;

    if (!lbl_8026A958) {
        float angle = 0.0f;
        for (i = 0; i < 24; i++) {
            angle += 0.261799388f;
            lbl_80216FD0[i] = fn_80185710(angle) * 170.0f;
            lbl_80217030[i] = fn_80185758(angle) * 170.0f;
        }
        lbl_8026A958 = 1;
    }
    lbl_8026A94C += 0.1f;
    lbl_8026A950 += 0.2f;
    lbl_8026A954 += 0.01f;

    fn_80133F68(&desc, 0, sizeof(desc));
    desc.x28 = 1;
    desc.x2C = 1;
    desc.x0 = 2;
    desc.x4 = 2;
    desc.x4C = 2;
    desc.x30 = 0;
    desc.x48 = 0;
    desc.x44 = 0;
    desc.x50 = 0.0f;
    desc.x8 = fn_8015FC90(lbl_8026C374, 0);
    desc.x18 = 0;
    fn_80193334(&desc);
    fn_8018548C();
    fn_80186980(&world);
    fn_801827CC(&world);
    fn_8018CFB0(4, 7);
    fn_80186980(&mat);
    fn_801878C8(&mat, lbl_8026A94C, lbl_8026A950, lbl_8026A954);

    for (pass = 0; pass < 2; pass++) {
        if (pass == 1) {
            float t = mat.m[0][0];
            mat.m[0][0] = mat.m[0][2];
            mat.m[0][2] = t;
            t = mat.m[2][0];
            mat.m[2][0] = mat.m[2][2];
            mat.m[2][2] = t;
        }
        high[0].x = 0.0f;
        high[0].y = 40.0f;
        high[0].z = 170.0f;
        fn_8018702C(&high[0], &mat);
        low[0].x = 0.0f;
        low[0].y = -40.0f;
        low[0].z = 170.0f;
        fn_8018702C(&low[0], &mat);
        for (i = 0; i < 24; i++) {
            float r = fn_80185B2C() - 0.5f;
            float noise;
            r += r;
            noise = r * 40.0f;
            high[i + 1].x = lbl_80216FD0[i];
            high[i + 1].y = noise + 40.0f;
            high[i + 1].z = lbl_80217030[i];
            fn_8018702C(&high[i + 1], &mat);
            low[i + 1].x = lbl_80216FD0[i];
            low[i + 1].y = noise + -40.0f;
            low[i + 1].z = lbl_80217030[i];
            fn_8018702C(&low[i + 1], &mat);
        }
        fn_800DA648(high, low);
    }
    fn_8018D7A4();
    lbl_8026C374->count--;
}
