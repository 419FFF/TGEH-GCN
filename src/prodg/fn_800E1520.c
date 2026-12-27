#include "common.h"

typedef struct {
    f32 m[4][4];
} MtxE1520;

typedef struct {
    f32 x, y, z, w;
} VecE1520;

typedef struct {
    u8 unk0[0x2C];
    void *model;
} ObjE1520;

typedef struct {
    ObjE1520 *obj;
    s32 active;
    f32 dist;
    f32 speed;
    f32 x;
    f32 y;
    f32 vx;
    f32 vy;
    u8 unk20[8];
    f32 baseY;
} EntE1520;

typedef struct {
    u8 unk0[0x10];
    MtxE1520 mtx;
    u8 *path;
    u8 unk54[8];
    f32 camDist;
    u8 unk60[0x1CC];
    f32 timer;
    EntE1520 ent[25];
} StateE1520;

extern StateE1520 lbl_802182BC;
extern MtxE1520 lbl_8021827C;
extern f32 lbl_8026A710;
extern char lbl_801CB70C[];

extern void fn_800930C0(void *, int, f32);
extern void fn_800AEEA8(ObjE1520 *);
extern void fn_800AED80(ObjE1520 *);
extern f32 fn_800E0EB4(f32);
extern void fn_800E0E8C(ObjE1520 *, char *);
extern void fn_8017060C(void *, VecE1520 *, VecE1520 *, f32);
extern f32 fn_8018597C(f32, f32);
extern f32 fn_80185710(f32);
extern f32 fn_80185B2C(void);
extern int fn_80185B68(void);
extern void fn_80186980(MtxE1520 *);
extern void fn_80187790(MtxE1520 *, f32);
extern void fn_801876F4(MtxE1520 *, f32);
extern void fn_80187210(VecE1520 *, MtxE1520 *);
extern void fn_80186A68(MtxE1520 *, MtxE1520 *, MtxE1520 *);
extern void fn_8016FB30(void *, MtxE1520 *, int);

#define RANGE_E1520(lo, hi) (fn_80185B2C() * ((hi) - (lo)) + (lo))

void fn_800E1520(void)
{
    int i;

    for (i = 0; i < 25; i++) {
        lbl_802182BC.ent[i].dist -= lbl_802182BC.ent[i].speed * lbl_8026A710;
        lbl_802182BC.ent[i].x += lbl_802182BC.ent[i].vx * lbl_8026A710;
        lbl_802182BC.ent[i].y += lbl_802182BC.ent[i].vy * lbl_8026A710;
        if (lbl_802182BC.ent[i].y < 150.0f) {
            lbl_802182BC.ent[i].y = 150.0f;
            lbl_802182BC.ent[i].vy = __builtin_fabsf(lbl_802182BC.ent[i].vy);
        }
        if (lbl_802182BC.ent[i].y > 300.0f) {
            lbl_802182BC.ent[i].y = 300.0f;
            lbl_802182BC.ent[i].vy = -__builtin_fabsf(lbl_802182BC.ent[i].vy);
        }
        if (lbl_802182BC.ent[i].x < -50.0f) {
            lbl_802182BC.ent[i].x = -50.0f;
            lbl_802182BC.ent[i].vx = __builtin_fabsf(lbl_802182BC.ent[i].vx);
        }
        if (lbl_802182BC.ent[i].x > 50.0f) {
            lbl_802182BC.ent[i].x = 50.0f;
            lbl_802182BC.ent[i].vx = -__builtin_fabsf(lbl_802182BC.ent[i].vx);
        }
        if (lbl_802182BC.camDist > lbl_802182BC.ent[i].dist) {
            fn_800930C0(lbl_802182BC.ent[i].obj->model, 1, 1.0f);
            lbl_802182BC.ent[i].active = 0;
            fn_800AEEA8(lbl_802182BC.ent[i].obj);
        } else {
            MtxE1520 local;
            MtxE1520 world;
            MtxE1520 rot;
            VecE1520 pos;
            VecE1520 dir;
            VecE1520 off;
            f32 angle;
            f32 along;

            along = fn_800E0EB4(lbl_802182BC.ent[i].dist);
            fn_8017060C(lbl_802182BC.path + 4, &pos, &dir, along);
            angle = fn_8018597C(dir.x, dir.z);
            fn_80186980(&local);
            fn_80187790(&local, angle + 1.5707963f);
            off.x = lbl_802182BC.ent[i].x;
            off.y = lbl_802182BC.ent[i].y + lbl_802182BC.ent[i].baseY;
            off.z = 0.0f;
            fn_80186980(&rot);
            fn_80187790(&rot, angle);
            fn_80187210(&off, &rot);
            local.m[3][0] = pos.x + off.x;
            local.m[3][1] = pos.y + off.y;
            local.m[3][2] = pos.z + off.z;
            fn_80186A68(&world, &local, &lbl_802182BC.mtx);
            {
                MtxE1520 base = lbl_8021827C;
                MtxE1520 turn;
                MtxE1520 tmp;
                MtxE1520 result;
                f32 alpha;

                fn_80186980(&turn);
                if (i > 21) {
                    fn_80187790(&turn, 3.1415927f);
                } else {
                    fn_80187790(&turn, 1.5707963f);
                }
                fn_80186A68(&tmp, &turn, &base);
                fn_80186980(&turn);
                fn_801876F4(&turn, fn_80185710(lbl_802182BC.ent[i].dist * 0.004f) * 3.1415927f * 0.125f);
                fn_80186A68(&result, &turn, &tmp);
                result.m[3][0] = world.m[3][0];
                result.m[3][1] = world.m[3][1];
                result.m[3][2] = world.m[3][2];
                fn_8016FB30(lbl_802182BC.ent[i].obj->model, &result, 0);
                alpha = 1.2f - (lbl_802182BC.ent[i].dist - lbl_802182BC.camDist) / 2000.0f;
                if (alpha < 0.01f) {
                    alpha = 0.01f;
                }
                if (alpha > 1.0f) {
                    alpha = 1.0f;
                }
                fn_800930C0(lbl_802182BC.ent[i].obj->model, 1, alpha);
            }
        }
    }

    lbl_802182BC.timer += lbl_8026A710;
    if (lbl_802182BC.timer > 0.5f) {
        i = (fn_80185B68() & 0x7FFF) % 25;
        if (lbl_802182BC.ent[i].active == 0) {
            fn_800AED80(lbl_802182BC.ent[i].obj);
            lbl_802182BC.ent[i].dist = lbl_802182BC.camDist + 2500.0f;
            lbl_802182BC.ent[i].speed = RANGE_E1520(0.0f, 200.0f);
            lbl_802182BC.ent[i].x = RANGE_E1520(-50.0f, 50.0f);
            lbl_802182BC.ent[i].y = RANGE_E1520(150.0f, 300.0f);
            lbl_802182BC.ent[i].vx = RANGE_E1520(50.0f, 80.0f);
            if (fn_80185B2C() < 0.5f) {
                lbl_802182BC.ent[i].vx = -lbl_802182BC.ent[i].vx;
            }
            lbl_802182BC.ent[i].vy = RANGE_E1520(50.0f, 80.0f);
            if (fn_80185B2C() < 0.5f) {
                lbl_802182BC.ent[i].vy = -lbl_802182BC.ent[i].vy;
            }
            lbl_802182BC.ent[i].active = 1;
            lbl_802182BC.timer = 0.0f;
            fn_800E0E8C(lbl_802182BC.ent[i].obj, lbl_801CB70C);
            fn_800930C0(lbl_802182BC.ent[i].obj->model, 1, 0.01f);
        }
    }
}
