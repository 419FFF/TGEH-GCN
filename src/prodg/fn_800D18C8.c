#include "common.h"

typedef struct {
    char pad0[0x2C];
    int model;
} Obj_D18C8;
typedef struct {
    float speed;
    char pad4[0xCC - 4];
    int modelA;
    Obj_D18C8 *objA;
    float posA[3];
    float angA;
    int modelB;
    Obj_D18C8 *objB;
    float posB[3];
    float angB;
    char padFC[0x1E0 - 0xFC];
} Item_D18C8;
typedef struct {
    char pad0[0x5C];
    Item_D18C8 items[1];
} Global_D18C8;
extern Global_D18C8 lbl_8021651C;
extern void fn_8016FFF0(int, float (*)[4]);
extern void fn_80185E34(float *, float *, float *);
extern void fn_80041874(float *);
extern void fn_801701CC(int, float *);
extern void fn_80186980(float (*)[4]);
extern void fn_801878C8(float (*)[4], float, float, float);
extern void fn_80186B1C(float (*)[4], float (*)[4]);
extern void fn_8016FD48(int, float (*)[4]);

static inline void copy_D18C8(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800D18C8(int i)
{
    float pos[4];
    float delta[4];
    float mtx[4][4];
    float rot[4][4];
    float step;

    fn_8016FFF0(lbl_8021651C.items[i].objA->model, mtx);
    fn_80185E34(delta, mtx[3], lbl_8021651C.items[i].posA);
    copy_D18C8(lbl_8021651C.items[i].posA, mtx[3]);
    step = lbl_8021651C.items[i].speed * 0.001f;
    if (step > 0.5235988f) {
        step = 0.5235988f;
    }
    lbl_8021651C.items[i].angA += step;
    fn_80041874(&lbl_8021651C.items[i].angA);
    fn_801701CC(lbl_8021651C.items[i].modelA, pos);
    fn_80186980(mtx);
    mtx[3][0] = -pos[0];
    mtx[3][1] = -pos[1];
    mtx[3][2] = -pos[2];
    fn_80186980(rot);
    fn_801878C8(rot, lbl_8021651C.items[i].angA, 0.0f, 0.0f);
    fn_80186B1C(mtx, rot);
    mtx[3][0] += pos[0];
    mtx[3][1] += pos[1];
    mtx[3][2] += pos[2];
    fn_8016FD48(lbl_8021651C.items[i].modelA, mtx);

    fn_8016FFF0(lbl_8021651C.items[i].objB->model, mtx);
    fn_80185E34(delta, mtx[3], lbl_8021651C.items[i].posB);
    copy_D18C8(lbl_8021651C.items[i].posB, mtx[3]);
    step = lbl_8021651C.items[i].speed * 0.001f;
    if (step > 0.5235988f) {
        step = 0.5235988f;
    }
    lbl_8021651C.items[i].angB += step;
    fn_80041874(&lbl_8021651C.items[i].angB);
    fn_801701CC(lbl_8021651C.items[i].modelB, pos);
    fn_80186980(mtx);
    mtx[3][0] = -pos[0];
    mtx[3][1] = -pos[1];
    mtx[3][2] = -pos[2];
    fn_80186980(rot);
    fn_801878C8(rot, lbl_8021651C.items[i].angB, 0.0f, 0.0f);
    fn_80186B1C(mtx, rot);
    mtx[3][0] += pos[0];
    mtx[3][1] += pos[1];
    mtx[3][2] += pos[2];
    fn_8016FD48(lbl_8021651C.items[i].modelB, mtx);
}
