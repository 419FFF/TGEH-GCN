#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_10D878;

typedef struct {
    f32 x, y, z, w;
} Vec_10D878;

typedef struct {
    u8 pad0[0x2C];
    void *model;
} Obj_10D878;

extern s32 lbl_8026C4C8;
extern f32 lbl_8026AB50;
extern s32 lbl_8026C4BC;
extern f32 lbl_8026C4CC;
extern Obj_10D878 *lbl_80225EAC[];
extern s32 fn_8010CC50(s32);
extern void fn_8016FB30(void *, void *, s32);
extern void fn_80185D18(void *, void *);
extern void fn_80185DC8(void *, void *);
extern void fn_80186980(void *);
extern void fn_80186A68(void *, void *, void *);
extern void fn_801878C8(void *, f32, f32, f32);

void fn_8010D878(void) {
    Mtx_10D878 rot;
    Mtx_10D878 base;
    Mtx_10D878 out;
    Vec_10D878 pos;
    s32 type;
    f32 angle;

    type = fn_8010CC50(lbl_8026C4C8);
    pos.y = lbl_8026AB50;
    pos.x = 0.0f;
    pos.z = 0.0f;

    if (type == 6) {
        fn_80186980(&base);
        fn_80185DC8(base.m[3], &pos);
        angle = lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, &out, 0);
        fn_8016FB30(lbl_80225EAC[type]->model, &out, 0);
    } else if (type == 7) {
        fn_80186980(&base);
        fn_80185DC8(base.m[3], &pos);
        angle = -lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, &out, 0);
        angle = -lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        base.m[3][1] = -base.m[3][1];
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[type]->model, &out, 0);
    } else if (lbl_8026C4BC == 6) {
        fn_80186980(&base);
        fn_80185DC8(base.m[3], &pos);
        angle = lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[type]->model, &out, 0);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, &out, 0);
    } else {
        fn_80186980(&base);
        fn_80185DC8(base.m[3], &pos);
        angle = -lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[type]->model, &out, 0);
        angle = -lbl_8026C4CC * 3.14159265f * 0.5f;
        fn_80186980(&rot);
        fn_801878C8(&rot, angle, 0.0f, 0.0f);
        base.m[3][1] = -base.m[3][1];
        fn_80186A68(&out, &base, &rot);
        fn_80185D18(out.m[3], &pos);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, &out, 0);
    }
}
