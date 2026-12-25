#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_5F660;

typedef struct {
    f32 x, y, z, w;
} Vec4_5F660;

typedef struct {
    u8 unk0[0x2C];
    void *unk2C;
    u8 unk30[4];
    f32 height;
    u8 unk38[8];
    Vec3_5F660 pos;
} Obj_5F660;

typedef struct {
    u32 count;
} Path_5F660;

typedef struct {
    s32 unk0;
    Path_5F660 path;
} Anim_5F660;

typedef struct {
    Anim_5F660 *anim;
    Obj_5F660 *camera;
    f32 startTime;
    f32 duration;
    Obj_5F660 *target;
    Obj_5F660 *prevTarget;
    f32 blendStart;
    f32 blendTime;
    f32 fovFrom;
    f32 fovTo;
    f32 fovStart;
    f32 fovTime;
    s32 dirty;
} Shot_5F660;

static inline void getPos_5F660(Vec4_5F660 *dst, Vec3_5F660 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void vec4Copy_5F660(Vec4_5F660 *dst, Vec4_5F660 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

void fn_8005F660(void) {
    void fn_8005F3AC(void);
    void fn_801700B4(void *, f32 **);
    void fn_80187210(Vec4_5F660 *, f32 *);
    f32 fn_80185710(f32);
    void fn_801863D0(Vec4_5F660 *, f32);
    void fn_80185D18(Vec4_5F660 *, Vec4_5F660 *);
    s32 fn_800CCD04(void);
    void fn_8017060C(Path_5F660 *, f32, Vec4_5F660 *, s32);
    void fn_8016FFF0(void *, f32 *);
    void fn_80187F98(f32 *, Vec4_5F660 *, Vec4_5F660 *, f32);
    void fn_8016FB30(void *, f32 *, s32);
    void fn_8016FEC0(void *);
    extern Shot_5F660 lbl_801F2084[];
    extern Vec4_5F660 lbl_801F24D4;
    extern f32 lbl_8026BE94;
    extern u32 lbl_8026B9F0;
    extern void *lbl_8026B9F4;
    extern void *lbl_8026C218;
    f32 matrix[16];
    Vec4_5F660 pos;
    Vec4_5F660 eye;
    Vec4_5F660 prev;
    f32 *source;
    Shot_5F660 *shot = lbl_801F2084;
    f32 t;
    u32 i;

    if (lbl_8026BE94 > shot->startTime + shot->duration && lbl_8026B9F0 > 1) {
        lbl_8026B9F0--;
        for (i = 0; i < lbl_8026B9F0; i++) {
            lbl_801F2084[i] = (lbl_801F2084 + 1)[i];
        }
        fn_8005F3AC();
        shot = lbl_801F2084;
    }

    fn_801700B4(lbl_8026C218, &source);
    vec4Copy_5F660(&lbl_801F24D4, (Vec4_5F660 *)(source + 12));
    fn_801700B4(shot->target->unk2C, &source);
    getPos_5F660(&pos, &shot->target->pos);
    pos.y += shot->target->height * 0.5f;
    pos.w = 1.0f;
    fn_80187210(&pos, source);

    if (shot->blendTime > 0.0f) {
        fn_801700B4(shot->prevTarget->unk2C, &source);
        getPos_5F660(&prev, &shot->prevTarget->pos);
        prev.y += shot->prevTarget->height * 0.5f;
        prev.w = 1.0f;
        fn_80187210(&prev, source);
        t = (lbl_8026BE94 - shot->blendStart) / shot->blendTime;
        if (t > 1.0f) {
            t = 1.0f;
        }
        t = fn_80185710(t * 3.1415927f * 0.5f - 1.5707964f);
        t = 1.0f - t * t;
        fn_801863D0(&pos, 1.0f - t);
        fn_801863D0(&prev, t);
        fn_80185D18(&pos, &prev);
    }

    if (fn_800CCD04() != 0) {
        shot->startTime = lbl_8026BE94 - shot->duration - 0.04f;
    }

    if (shot->duration == 0.0f) {
        t = 0.0f;
    } else {
        t = (lbl_8026BE94 - shot->startTime) * (f32)(shot->anim->path.count - 1) / shot->duration;
    }
    fn_8017060C(&shot->anim->path, t, &eye, 0);
    eye.w = 1.0f;
    fn_8016FFF0(shot->camera->unk2C, matrix);
    fn_80187210(&eye, matrix);
    fn_80187F98(matrix, &eye, &pos, 0.0f);
    matrix[12] = eye.x;
    matrix[13] = eye.y;
    matrix[14] = eye.z;
    matrix[3] = 0.0f;
    matrix[7] = 0.0f;
    matrix[11] = 0.0f;
    matrix[15] = 1.0f;
    fn_8016FB30(lbl_8026C218, matrix, 1);

    {
        f32 fov;

        if (shot->fovTime == 0.0f) {
            fov = shot->fovFrom;
        } else {
            t = (lbl_8026BE94 - shot->fovStart) / shot->fovTime;
            if (t < 0.0f) {
                t = 0.0f;
            }
            if (t > 1.0f) {
                t = 1.0f;
            }
            fov = shot->fovFrom * (1.0f - t) + shot->fovTo * t;
        }
        matrix[0] = fov;
    }
    fn_8016FB30(lbl_8026B9F4, matrix, 0);

    if (shot->dirty != 0) {
        fn_8016FEC0(lbl_8026C218);
        fn_8016FEC0(lbl_8026B9F4);
        shot->dirty = 0;
    }
}
