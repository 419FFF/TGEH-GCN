#include "common.h"

typedef struct { u32 frames; s32 unk4; s32 loop; } Anim8001BF2C;
typedef struct {
    Anim8001BF2C *anim;
    f32 speed;
    s32 face;
    s32 unkC;
    s32 state;
    f32 time;
} Data8001BF2C;
typedef struct { char pad[0x2C]; void *model; } Obj8001BF2C;
typedef struct { f32 x, y, z, w; } Vec8001BF2C;
typedef struct { f32 m[4][4]; } Mtx8001BF2C;

extern void fn_8016FFF0(void *, Mtx8001BF2C *);
extern void fn_8017060C(Anim8001BF2C *, f32 *, Vec8001BF2C *, f32);
extern void fn_80186174(Vec8001BF2C *);
extern void fn_8006ED44(Mtx8001BF2C *, Vec8001BF2C *);
extern void fn_8016FB30(void *, Mtx8001BF2C *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80042B98(Anim8001BF2C *, f32 *, Vec8001BF2C *, Vec8001BF2C *, s32, f32);

void fn_8001BF2C(Obj8001BF2C *obj, Data8001BF2C *data)
{
    union {
        struct {
            Vec8001BF2C dir;
            Mtx8001BF2C mtx;
        } start;
        struct {
            Mtx8001BF2C mtx;
            Vec8001BF2C dir;
            Vec8001BF2C pos;
        } play;
    } u;
    int done;

    switch (data->state) {
    case 0:
        fn_8016FFF0(obj->model, &u.start.mtx);
        data->time = 0.0f;
        fn_8017060C(data->anim, u.start.mtx.m[3], &u.start.dir, 0.0f);
        if (data->face) {
            u.start.dir.y = 0.0f;
            fn_80186174(&u.start.dir);
            fn_8006ED44(&u.start.mtx, &u.start.dir);
        }
        fn_8016FB30(obj->model, &u.start.mtx, 0);
        fn_8016FEC0(obj->model);
        data->state = 1;
        break;
    case 1:
        fn_8016FFF0(obj->model, &u.play.mtx);
        done = 0;
        fn_80042B98(data->anim, &data->time, &u.play.pos, &u.play.dir, 3, data->speed);
        if (data->time >= (f32)(data->anim->frames - 1))
            done = 1;
        if (data->face) {
            u.play.dir.y = 0.0f;
            fn_80186174(&u.play.dir);
            fn_8006ED44(&u.play.mtx, &u.play.dir);
        }
        u.play.mtx.m[3][0] = u.play.pos.x;
        u.play.mtx.m[3][1] = u.play.pos.y;
        u.play.mtx.m[3][2] = u.play.pos.z;
        u.play.mtx.m[3][3] = 1.0f;
        fn_8016FB30(obj->model, &u.play.mtx, 1);
        if (done) {
            if (data->anim->loop) {
                data->time -= (f32)data->anim->frames;
            } else {
                data->state = 2;
            }
        }
        break;
    case 2:
        break;
    }
}
