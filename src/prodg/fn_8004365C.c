#include "common.h"

typedef struct Vec4_4365C {
    f32 x, y, z, w;
} Vec4_4365C;

typedef struct Vec3_4365C {
    f32 x, y, z;
} Vec3_4365C;

typedef struct Obj_4365C {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0xE4 - 0x30];
    Vec3_4365C pos;
} Obj_4365C;

typedef struct Data_4365C {
    s32 unk0;
    void *model;
    s32 active;
    Vec3_4365C velocity;
    Vec3_4365C axis;
    f32 spin;
    f32 time;
} Data_4365C;

extern void fn_801700B4(void *, void **);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80187210(Vec4_4365C *, void *);
extern void fn_80185E34(Vec4_4365C *, Vec4_4365C *, Vec4_4365C *);
extern void fn_80186174(void *);
extern float fn_80185B2C(void);
extern void fn_80186448(Vec3_4365C *, Vec4_4365C *, float);
extern void fn_80186508(Vec3_4365C *, Vec3_4365C *, Vec4_4365C *);
extern void *fn_80129684(const char *);
extern void fn_80128CB0(void *, void *, int);
extern f32 lbl_8026A710;

static inline void Vec_Copy_4365C(Vec4_4365C *dst, const f32 *src) {
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

void fn_8004365C(Obj_4365C *obj, Data_4365C *data) {
    Vec4_4365C from;
    Vec4_4365C dir;
    Vec4_4365C to;
    f32 mtx[4][4];
    void *src;

    Vec_Copy_4365C(&from, &obj->pos.x);
    from.y = 0.0f;
    fn_801700B4(obj->model, &src);
    fn_80187210(&from, src);
    data->time = 0.0f;
    data->active = 1;
    fn_8016FFF0(data->model, mtx);
    Vec_Copy_4365C(&to, (f32 *)data->model);
    fn_80187210(&to, mtx);
    fn_80185E34(&dir, &to, &from);
    dir.y += 100.0f;
    fn_80186174(&dir);
    {
        Vec3_4365C up = {0.0f, 1.0f, 0.0f};
        fn_80186508(&data->axis, &up, &dir);
    }
    fn_80186174(&data->axis);
    data->spin = (fn_80185B2C() * 3.14159265f + 6.2831853f) * lbl_8026A710;
    fn_80186448(&data->velocity, &dir, fn_80185B2C() * 400.0f + 1200.0f);
    fn_80128CB0(fn_80129684("shedcrash"), obj, 0);
}
