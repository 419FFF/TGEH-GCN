#include "common.h"

typedef struct {
    char unk0[0x10];
    void *obj;
    char unk14[8];
    f32 damage;
    char unk20[4];
    u8 hit;
    u8 state;
    char unk26[2];
    s32 knock;
} Hit_D6A34;
typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0x110];
    Hit_D6A34 hit;
} Player_D6A34;
typedef struct {
    char unk0[0x2C];
    void *model;
} Obj_D6A34;
extern s32 lbl_8026A920;
extern s32 lbl_8026A924;
extern f32 lbl_8026A928;
extern s32 lbl_8026A92C;
extern f32 lbl_8026A710;
extern Player_D6A34 *lbl_8026BE9C;
extern void *lbl_8026C324;
extern f32 lbl_80216EF0[16];
extern f32 lbl_80216F30[16];
extern f32 lbl_80216EB0[16];
extern const char lbl_801C9DE0[];
extern const char lbl_801C9FBC[];
extern const char lbl_801C9FDC[];
extern const f32 lbl_801C9FF8[];
extern const f32 lbl_801C9FFC[];
extern const f32 lbl_801CA000[];
extern const f32 lbl_801CA004[];
extern const f32 lbl_801CA008[];
extern const f32 lbl_801CA00C[];
extern const f32 lbl_801CA010[];
extern const f32 lbl_801CA018[];
extern const f32 lbl_801CA01C[];
extern const f32 lbl_801CA020[];
extern Obj_D6A34 *fn_800ADFD8(const char *);
extern void fn_800D482C(f32 *, f32 *);
extern void fn_800D4A10(void);
extern void fn_800D66F0(f32 *, f32);
extern void fn_80128CEC(s32, s32);
extern s32 fn_80129684(const char *);
extern void fn_8016FFF0(void *, f32 *);
extern f32 fn_80185B2C(void);
extern void fn_80186174(f32 *);
extern void fn_801878C8(f32 *, f32, f32, f32);

void fn_800D6A34(s32 *mode)
{
    f32 rot[12];
    f32 top[4];
    f32 v[4];
    f32 m[16];

    if (*mode != 0xC) {
        lbl_8026A920 = 0;
        lbl_8026A928 = lbl_801C9FF8[0];
        lbl_8026A924 = 0;
    } else {
        lbl_8026A928 += lbl_8026A710;
        if (lbl_8026A920 == 0 && lbl_8026A928 > lbl_801C9FFC[0]) {
            fn_8016FFF0(lbl_8026BE9C->model, lbl_80216EF0);
            v[0] = lbl_80216F30[12] - lbl_80216EB0[12];
            v[2] = lbl_80216F30[14] - lbl_80216EB0[14];
            v[1] = lbl_801C9FF8[0];
            v[3] = lbl_801C9FF8[0];
            fn_80186174(v);
            lbl_80216EF0[12] += v[0] * lbl_801CA000[0] + (fn_80185B2C() * lbl_801CA000[0] - lbl_801CA004[0]);
            lbl_80216EF0[14] += v[2] * lbl_801CA000[0] + (fn_80185B2C() * lbl_801CA000[0] - lbl_801CA004[0]);
            lbl_8026A920 = 1;
        }
        if (lbl_8026A928 > lbl_801CA008[0] && lbl_8026A924 == 0) {
            fn_80128CEC(fn_80129684(lbl_801C9FBC), 0);
            lbl_8026A92C = 1;
            lbl_8026A924 = 1;
        }
        if (lbl_8026A928 > lbl_801CA00C[0]) {
            if (lbl_8026A924 != 0) {
                fn_80128CEC(fn_80129684(lbl_801C9FDC), 0);
                fn_8016FFF0(lbl_8026BE9C->model, m);
                if (__builtin_fabsf(m[12] - lbl_80216EF0[12]) < lbl_801CA010[0] &&
                    __builtin_fabsf(m[14] - lbl_80216EF0[14]) < lbl_801CA010[0]) {
                    Hit_D6A34 *hit = &lbl_8026BE9C->hit;
                    u8 state = hit->state;

                    if (state == 0) {
                        hit->obj = lbl_8026C324;
                        hit->hit = 1;
                        hit->knock = state;
                        hit->damage = 1.0f;
                    }
                }
            }
            lbl_8026A924 = 0;
            lbl_8026A928 = lbl_801C9FFC[0];
            lbl_8026A920 = 0;
        }
    }
    fn_800D4A10();
    if (lbl_8026A924 != 0) {
        f32 r;

        fn_8016FFF0(fn_800ADFD8(lbl_801C9DE0)->model, lbl_80216F30);
        fn_8016FFF0(lbl_8026BE9C->model, lbl_80216EB0);
        r = fn_80185B2C();
        fn_801878C8(rot, 0.0f, r * 2.0f * lbl_801CA018[0], 0.0f);
        fn_800D66F0(rot, lbl_801CA008[0]);
        top[0] = lbl_80216EF0[12];
        top[1] = lbl_80216F30[13] + lbl_801CA01C[0] + lbl_801CA020[0];
        top[2] = lbl_80216EF0[14];
        top[3] = 1.0f;
        v[0] = lbl_80216EF0[12];
        v[1] = lbl_80216F30[13];
        v[2] = lbl_80216EF0[14];
        fn_800D482C(top, v);
    }
}
