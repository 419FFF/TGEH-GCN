#include "common.h"

typedef struct { float x, y, z; } Vec3_15320;
typedef struct { char *obj; u8 sound[0x3C]; } Voice_15320;
typedef struct { u8 pad0[0x30]; Voice_15320 voices[1]; } Bank_15320;
typedef struct {
    int state;
    int mode;
    u8 mtx8[0x30];
    Vec3_15320 unk38;
    u8 pad44[4];
    Vec3_15320 unk48;
    Vec3_15320 unk54;
    Vec3_15320 unk60;
    Vec3_15320 unk6C;
    Vec3_15320 unk78;
    Vec3_15320 unk84;
    Vec3_15320 unk90;
    u8 pad9C[8];
    float timer;
    float floorY;
    float gravity;
    float *unkB0;
    int unkB4;
    Bank_15320 *bank;
    int voice;
} Debris_15320;
typedef struct {
    u8 pad0[0x2C];
    int unk2C;
    Vec3_15320 unk30;
    u8 pad3C[0xE4 - 0x3C];
    Vec3_15320 unkE4;
    float unkF0;
    u8 padF4[0x100 - 0xF4];
    Debris_15320 *unk100;
} Actor_15320;
extern float lbl_8026A710;
extern u8 *lbl_8026BE9C;
extern void fn_80170440(int light, int on);
extern Vec3_15320 *fn_800AE1D0(void *obj, const char *name, int flags);
extern float fn_80185B2C(void);
extern void fn_80186448(Vec3_15320 *, Vec3_15320 *, float);
extern void fn_80185D18(Vec3_15320 *, Vec3_15320 *);
extern void fn_80186980(void *);
extern void fn_801878C8(void *, float, float, float);
extern void fn_8016FB30(int, void *, int);
extern void fn_8016FEC0(int);
extern int fn_80004808(void *, Vec3_15320 *, void *, u8, float);
extern void fn_8001520C(void *);
extern void fn_80015244(void *, int);
extern void fn_80014A50(void *);
extern int fn_800B3AC8(void *);
extern float fn_800B3A64(void *);
extern void fn_800930C0(char *p, float f, int a);

void fn_80015320(Actor_15320 *self)
{
    Debris_15320 *d = self->unk100;
    inline void vecCopy(Vec3_15320 *dst, const Vec3_15320 *src)
    {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    inline void vecSet(Vec3_15320 *dst, float x, float y, float z)
    {
        dst->x = x;
        dst->y = y;
        dst->z = z;
    }

    if (d->mode == 0 && (d->unk48.x != 0.0f || d->unk48.y != 0.0f || d->unk48.z != 0.0f)) {
        Vec3_15320 step;
        float mtx[4][4];
        Vec3_15320 size;

        switch (d->state) {
        case 0:
            d->timer -= lbl_8026A710;
            if (!(d->timer <= 0.0f))
                break;
            if (d->unkB4)
                fn_80170440(self->unk2C, 1);
            d->state = 1;
        case 1:
            vecCopy(&d->unk90, &d->unk38);
            vecCopy(&d->unk54, &d->unk48);
            vecCopy(&d->unk60, fn_800AE1D0(self, "InitialOrientation", 0));
            vecSet(&d->unk6C,
                   fn_80185B2C() * d->unk84.x + d->unk78.x,
                   fn_80185B2C() * d->unk84.y + d->unk78.y,
                   fn_80185B2C() * d->unk84.z + d->unk78.z);
            d->state = 2;
        case 2:
            fn_80186448(&step, &d->unk54, lbl_8026A710);
            fn_80185D18(&d->unk90, &step);
            d->unk54.y -= d->gravity * lbl_8026A710;
            fn_80186980(mtx);
            fn_80185D18(&d->unk60, &d->unk6C);
            fn_801878C8(mtx, d->unk60.x, d->unk60.y, d->unk60.z);
            vecCopy((Vec3_15320 *)mtx[3], &d->unk90);
            fn_8016FB30(self->unk2C, mtx, 1);
            fn_80186448(&size, &self->unk30, 1.05f);
            if (fn_80004808(self, &self->unkE4, mtx, *d->unkB0, self->unkF0)) {
                *(int *)(lbl_8026BE9C + 0x168) = 1;
                if (d->bank)
                    fn_8001520C(self);
            }
            if (d->unk90.y <= d->floorY)
                fn_80015244(self, 0);
            break;
        }
    }

    switch (d->mode) {
    case 0:
        break;
    case 1:
        if (!fn_800B3AC8(d->bank->voices[d->voice].sound)) {
            d->mode = 2;
            fn_80015244(self, 1);
            if (d->state == 1) {
                fn_80014A50(self);
                d->mode = 0;
                fn_80170440(self->unk2C, 1);
                fn_8016FB30(self->unk2C, d->mtx8, 1);
                fn_8016FEC0(self->unk2C);
            }
        } else if (d->unkB4) {
            float t = (24.0f - fn_800B3A64(d->bank->voices[d->voice].sound)) / 6.0f;
            if (t < 1.0f)
                fn_800930C0(d->bank->voices[d->voice].obj, t, 1);
        }
        break;
    case 2:
        d->timer -= lbl_8026A710;
        if (d->timer <= 0.0f)
            fn_80014A50(self);
        break;
    case 3:
        d->mode = 0;
        fn_80170440(self->unk2C, 1);
        fn_8016FB30(self->unk2C, d->mtx8, 1);
        fn_8016FEC0(self->unk2C);
        d->state = 1;
        break;
    }
}
