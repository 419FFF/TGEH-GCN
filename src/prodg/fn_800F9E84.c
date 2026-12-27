#include "common.h"

typedef struct { char pad0[0x244]; float unk244; } Sub_F9E84;
typedef struct {
    char pad0[0x98];
    int unk98;
    char pad9C[0x360 - 0x9C];
    float unk360;
    char pad364[0x380 - 0x364];
    Sub_F9E84 *unk380;
} Game_F9E84;
typedef struct {
    int unk0;
    int model;
    char unk8[0x1A4 - 8];
    int model2;
    char pad1A8[0x2C4 - 0x1A8];
    float vel[3];
    char pad2D0[0x2E8 - 0x2D0];
    int *unk2E8;
} Obj_F9E84;
extern Game_F9E84 lbl_80220184;
extern void fn_8016FFF0(int, float (*)[4]);
extern void fn_80185D18(float *, float *);
extern void fn_800FAD34(void);
extern int fn_800F9BB8(int, float (*)[4], float *, int, float *);
extern void fn_80186448(float *, float *, float);
extern void fn_8009F620(float (*)[4]);
extern float fn_80186070(float *);
extern void fn_8009E998(const char *, int, float (*)[4], int, int);
extern void fn_80186174(float *);
extern void fn_801863D0(float *, float);
extern int fn_800F99BC(Obj_F9E84 *, float (*)[4]);
extern void fn_8016FB30(int, float (*)[4], int);
extern void fn_800F0BAC(int, void *);

static inline void copy_F9E84(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800F9E84(Obj_F9E84 *self)
{
    float mtx[4][4];
    float dir[4];
    float hit[4];
    float tmp[4];
    float other[4][4];
    Game_F9E84 *game = &lbl_80220184;
    int sub;
    float len;
    float *vel;

    fn_8016FFF0(self->model, mtx);
    fn_80185D18(mtx[3], self->vel);
    fn_800FAD34();
    sub = 0;
    if (self->unk2E8 != 0) {
        sub = *self->unk2E8;
    }
    if (fn_800F9BB8(self->unk0, mtx, dir, sub, hit)) {
        fn_80186448(tmp, self->vel, -1.0f);
        fn_8016FFF0(self->model2, other);
        other[3][1] -= 550.0f;
        fn_8009F620(other);
        if (fn_80186070(self->vel) > 10.0f) {
            fn_8009E998("ChopperObjsColl", game->unk98, other, 0, 0);
        }
        fn_80186174(dir);
        fn_801863D0(dir, 10.0f);
        mtx[3][0] += dir[0];
        mtx[3][2] += dir[2];
        fn_80186174(dir);
        fn_801863D0(dir, 3.0f);
        self->vel[0] *= 0.5f;
        self->vel[1] *= 0.5f;
        self->vel[2] *= 0.5f;
        fn_80185D18(self->vel, dir);
    }
    if (fn_800F99BC(self, mtx)) {
        lbl_80220184.unk360 = 0.0f;
        if (lbl_80220184.unk380 != 0) {
            lbl_80220184.unk380->unk244 = 0.0f;
        }
    }
    vel = self->vel;
    fn_8016FB30(self->model, mtx, 0);
    fn_800F0BAC(self->model, self->unk8);
    len = fn_80186070(vel);
    if (len > 50.0f) {
        fn_80186448(tmp, vel, 50.0f / len);
        copy_F9E84(self->vel, tmp);
    }
}
