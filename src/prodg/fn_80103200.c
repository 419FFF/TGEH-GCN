#include "common.h"

typedef struct {
    char unk0[0x2C];
    void *model;
} Actor_103200;
typedef struct {
    char unk0[0xB80];
    f32 speed;
    char unkB84[0x20];
    Actor_103200 *base;
    char unkBA8[4];
    char *partA;
    char *partB;
    char *partC;
    char *partD;
    f32 angle;
} Obj_103200;
extern const f32 lbl_801CE610[];
extern const f32 lbl_801CE614[];
extern const f32 lbl_801CE618[];
extern const f32 lbl_801CE61C[];
extern const f32 lbl_801CE620[];
extern void fn_8016FB30(void *, f32 *, s32);
extern void fn_8016FFF0(void *, f32 *);
extern f32 fn_8018597C(f32, f32);
extern void fn_80185D18(f32 *, void *);
extern void fn_80185DEC(f32 *, void *);
extern void fn_80185EA8(f32 *);
extern void fn_80186980(f32 *);
extern void fn_80186B1C(f32 *, f32 *);
extern void fn_8018702C(f32 *, f32 *);
extern void fn_80187210(f32 *, f32 *);
extern void fn_801878C8(f32 *, f32, f32, f32);

void fn_80103200(Obj_103200 *obj)
{
    f32 axis[3];
    f32 parent[16];
    f32 mtx[16];
    f32 offset[4];
    f32 q[4];

    obj->angle += obj->speed * lbl_801CE618[0];
    axis[0] = lbl_801CE610[0];
    axis[1] = lbl_801CE614[0];
    axis[2] = lbl_801CE614[0];
    fn_8016FFF0(obj->base->model, parent);

    fn_80186980(mtx);
    fn_801878C8(mtx, -obj->angle, lbl_801CE614[0], lbl_801CE614[0]);
    fn_80185EA8(q);
    fn_80185DEC(q, obj->partA + 0xBC);
    fn_80187210(q, mtx);
    mtx[12] = q[0];
    mtx[13] = q[1];
    mtx[14] = q[2];
    fn_80185D18(&mtx[12], obj->partA + 0xBC);
    fn_80186B1C(mtx, parent);
    fn_8016FB30(obj->partA, mtx, 0);

    fn_80186980(mtx);
    fn_801878C8(mtx, -obj->angle, lbl_801CE614[0], lbl_801CE614[0]);
    fn_80185EA8(q);
    fn_80185DEC(q, obj->partB + 0xBC);
    fn_80187210(q, mtx);
    mtx[12] = q[0];
    mtx[13] = q[1];
    mtx[14] = q[2];
    fn_80185D18(&mtx[12], obj->partB + 0xBC);
    fn_80186B1C(mtx, parent);
    fn_8016FB30(obj->partB, mtx, 0);

    offset[0] = lbl_801CE614[0];
    offset[2] = lbl_801CE614[0];
    offset[1] = lbl_801CE61C[0];
    fn_80186980(mtx);
    fn_801878C8(mtx, -obj->angle, lbl_801CE614[0], lbl_801CE614[0]);
    fn_8018702C(offset, mtx);
    offset[1] += lbl_801CE61C[0];
    fn_8018702C(offset, parent);
    fn_8016FFF0(obj->base->model, mtx);
    fn_80185D18(&mtx[12], offset);
    fn_8016FB30(obj->partC, mtx, 0);

    fn_80186980(mtx);
    fn_801878C8(mtx, fn_8018597C(-offset[1], lbl_801CE620[0]), lbl_801CE614[0], lbl_801CE614[0]);
    fn_80185EA8(q);
    fn_80185DEC(q, obj->partD + 0xBC);
    fn_80187210(q, mtx);
    mtx[12] = q[0];
    mtx[13] = q[1];
    mtx[14] = q[2];
    fn_80185D18(&mtx[12], obj->partD + 0xBC);
    fn_80186B1C(mtx, parent);
    fn_80185D18(&mtx[12], offset);
    fn_8016FB30(obj->partD, mtx, 0);
}
