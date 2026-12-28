#include "common.h"

typedef struct { float m[4][4]; } Mat44;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char unk0[0x2c]; int unk2C; } Obj;
typedef struct {
    Mat44 mtx;
    float *obj40;
    int unk44;
    int unk48;
    int state;
    float duration;
    int items[6];
    float unk6C;
    char unk70[0xc];
    float timer;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    char unk90[0xc];
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
} StarGate;
extern StarGate lbl_8022175C;
extern float lbl_8026A710;
extern Obj *lbl_8026BE9C;
extern int lbl_8026BF2C;
extern int lbl_8026C728;
extern char lbl_801E292C[];
extern char lbl_8026AA9C[5];
extern float *fn_800AE1D0(int, const char *, int);
extern Obj *fn_800ADFD8(const char *);
extern void fn_8016FFF0(int, Mat44 *);
extern void fn_800FDEF0(int, float, float);
extern void fn_800FDF54(void);
extern void fn_8011BE2C(int, const char *);
extern void fn_80128CB0(int, int, int);
extern void fn_80128E50(int);
extern void fn_801295E8(int);
extern void fn_8012F8AC(int, int, int);
extern void fn_800CC010(int);
extern void fn_80170440(int, int);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_80187210(V3 *, Mat44 *);
extern void fn_80069614(Mat44 *, V4 *, V3 *);
extern void fn_8016FB30(float *, Mat44 *, int);

static inline void mtxCopy(Mat44 *d, Mat44 *s)
{
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

static inline void vecSet(V3 *v, float *p)
{
    v->x = p[0];
    v->y = p[1];
    v->z = p[2];
}

static inline void rotSet(V4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_800FDFC8(void)
{
    Mat44 mtx;
    Mat44 target;
    V4 rot;
    V3 pos;
    int found = 0;
    float t, ang, s, value;
    float to, from;

    if (*fn_800AE1D0(lbl_8026BF2C, "StarGateDone", 0) != 0.0f) {
        return;
    }
    lbl_8022175C.timer += lbl_8026A710;
    fn_8016FFF0(lbl_8026BE9C->unk2C, &mtx);
    fn_8016FFF0(fn_800ADFD8("dummy_button1")->unk2C, &target);
    if (__builtin_fabsf(mtx.m[3][0] - target.m[3][0]) < 50.0f && __builtin_fabsf(mtx.m[3][1] - target.m[3][1]) < 50.0f
        && __builtin_fabsf(mtx.m[3][2] - target.m[3][2]) < 50.0f) {
        found = 1;
    }
    fn_8016FFF0(fn_800ADFD8("dummy_button2")->unk2C, &target);
    if (__builtin_fabsf(mtx.m[3][0] - target.m[3][0]) < 50.0f && __builtin_fabsf(mtx.m[3][1] - target.m[3][1]) < 50.0f
        && __builtin_fabsf(mtx.m[3][2] - target.m[3][2]) < 50.0f) {
        found = 2;
    }
    fn_8016FFF0(fn_800ADFD8("dummy_button3")->unk2C, &target);
    if (__builtin_fabsf(mtx.m[3][0] - target.m[3][0]) < 50.0f && __builtin_fabsf(mtx.m[3][1] - target.m[3][1]) < 50.0f
        && __builtin_fabsf(mtx.m[3][2] - target.m[3][2]) < 50.0f) {
        found = 3;
    }
    switch (lbl_8022175C.state) {
    case 0:
        lbl_8022175C.timer = 0.0f;
        fn_800FDEF0(0x18, 3.0f, 0.0f);
        lbl_8022175C.unk88 = 0;
        lbl_8022175C.unk8C = 0;
        break;
    case 2:
        lbl_8022175C.state = 3;
        lbl_8022175C.unk6C = 0.0f;
        lbl_8022175C.timer = 0.0f;
        break;
    case 3:
        if (found != 0) {
            lbl_8022175C.state = 4;
            lbl_8022175C.unk84 = found;
            lbl_8022175C.timer = 0.0f;
            fn_80128CB0(lbl_8022175C.unkA0, lbl_8022175C.unkAC, 0);
        }
        break;
    case 4:
        if (lbl_8022175C.timer > 0.25f) {
            if (lbl_8022175C.unk84 == 1) {
                fn_800FDEF0(lbl_8022175C.unk44 - 3, 3.0f, 0.5f);
            }
            if (lbl_8022175C.unk84 == 2) {
                fn_800FDEF0(lbl_8022175C.unk44 - 2, 3.0f, 0.5f);
            }
            if (lbl_8022175C.unk84 == 3) {
                fn_800FDEF0(lbl_8022175C.unk44 + 3, 3.0f, 0.5f);
            }
            if (lbl_801E292C[(lbl_8022175C.unk48 + 1200) % 12] == lbl_8026AA9C[lbl_8022175C.unk8C]) {
                lbl_8022175C.unk88 = 1;
                fn_8011BE2C(lbl_8026BF2C, "StarGateStartDCamCorrect");
            } else {
                lbl_8022175C.unk88 = 2;
                fn_8011BE2C(lbl_8026BF2C, "StarGateStartDCamWrong");
            }
        }
    case 5:
        if (lbl_8022175C.unk88 == 3) {
            int n = (int)(4.0f - 2.0f * lbl_8022175C.timer);
            if (n >= 0 && n < 4) {
                fn_80170440(lbl_8022175C.items[n], 1);
            }
        }
        t = lbl_8022175C.timer / lbl_8022175C.duration;
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        ang = (2.0f * t - 1.0f) * 1.5707964f;
        s = (fn_80185710(ang) + 1.0f) * 0.5f;
        fn_80185758(ang);
        fn_801295E8(lbl_8022175C.unkA4);
        to = lbl_8022175C.unk48;
        from = lbl_8022175C.unk44;
        mtxCopy(&mtx, &lbl_8022175C.mtx);
        vecSet(&pos, lbl_8022175C.obj40);
        value = (to - from) * s + from;
        fn_80187210(&pos, &mtx);
        rotSet(&rot, 0.0f, 0.0f, 1.0f, -value * 3.14159265f * 2.0f / 12.0f);
        fn_80069614(&mtx, &rot, &pos);
        fn_8016FB30(lbl_8022175C.obj40, &mtx, 0);
        if (lbl_8022175C.timer >= lbl_8022175C.duration) {
            fn_80128E50(lbl_8022175C.unkA4);
            lbl_8022175C.unk44 = lbl_8022175C.unk48;
            switch (lbl_8022175C.unk88) {
            case 0:
                lbl_8022175C.state = 2;
                fn_800FDF54();
                break;
            case 1:
                fn_80128CB0(lbl_8022175C.unk9C, lbl_8022175C.unkAC, 0);
                lbl_8022175C.state = 2;
                fn_80170440(lbl_8022175C.items[lbl_8022175C.unk8C], 0);
                lbl_8022175C.unk8C++;
                fn_800FDF54();
                if (lbl_8022175C.unk8C == 4) {
                    fn_8012F8AC(lbl_8026C728, lbl_8026BF2C, lbl_8026BF2C);
                    fn_800CC010(0x15);
                }
                break;
            case 2:
                fn_80128CB0(lbl_8022175C.unkA8, lbl_8022175C.unkAC, 0);
                lbl_8022175C.unk44 += 0x18;
                fn_800FDEF0(0x18, 3.0f, 0.5f);
                lbl_8022175C.unk8C = 0;
                lbl_8022175C.unk88 = 3;
                break;
            case 3:
                lbl_8022175C.state = 2;
                fn_800FDF54();
                break;
            }
        }
        break;
    }
}
