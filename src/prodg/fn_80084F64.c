#include "common.h"

typedef struct { float x, y, z; } Vec3_80084F64;
typedef struct { float x, y, z, w; } Vec4_80084F64;
typedef struct { float x, y; } Vec2_80084F64;
typedef struct {
    int unk0;
    Vec3_80084F64* pos;
    int unk8;
    Vec3_80084F64* vel;
    int unk10;
    Vec4_80084F64* color;
    int unk18;
    Vec2_80084F64* size;
    int unk20;
    float* uv;
} Group_80084F64;
typedef struct { Group_80084F64* group; } Obj_80084F64;

Group_80084F64* fn_8015C3C4(int, int, int, int, int);
float fn_80185B2C(void);
void fn_80186174(Vec3_80084F64*);
void fn_8015C4FC(void*);
void fn_8015C528(void*, float);
void fn_8015C520(void*, float);
void fn_8015C530(void*, float, float);
void fn_8015C540(void*, float, float, float, float);
void fn_8015C5D0(void*, float, float);
void fn_8015C610(void*, int, float, float, float);

void fn_80084F64(Obj_80084F64* obj, void* emitter)
{
    unsigned int i;

    obj->group = fn_8015C3C4(50, 50, 4, 4, 1);

    for (i = 0; i < 50; i++) {
        obj->group->pos[i].x = fn_80185B2C() * 2.0f + -1.0f;
        obj->group->pos[i].y = 0.0f;
        obj->group->pos[i].z = fn_80185B2C() * 2.0f + -1.0f;
        fn_80186174(&obj->group->pos[i]);
        obj->group->vel[i].x = obj->group->pos[i].x;
        obj->group->vel[i].y = 0.3f;
        obj->group->vel[i].z = obj->group->pos[i].z;
        obj->group->pos[i].x *= fn_80185B2C() * 25.0f;
        obj->group->pos[i].y -= 10.0f;
        obj->group->pos[i].z *= fn_80185B2C() * 25.0f;
        obj->group->vel[i].x *= 0.3f;
        obj->group->vel[i].z *= 0.3f;
    }

    for (i = 0; i < 4; i++) {
        obj->group->color[i].x = fn_80185B2C() * 0.2f + 0.8f;
        obj->group->color[i].y = fn_80185B2C() * 0.2f + 0.8f;
        obj->group->color[i].z = fn_80185B2C() * 0.1f + 0.9f;
        obj->group->color[i].w = 1.0f;
    }

    for (i = 0; i < 4; i++) {
        float s = ((float)i + 1.5f) * 3.0f * 5.0f;

        obj->group->size[i].x = s;
        obj->group->size[i].y = s;
    }

    obj->group->uv[0] = 0.0f;
    obj->group->uv[1] = 0.0f;
    obj->group->uv[2] = 1.0f;
    obj->group->uv[3] = 1.0f;

    fn_8015C4FC(emitter);
    fn_8015C528(emitter, 0.0f);
    fn_8015C520(emitter, 0.0f);
    fn_8015C530(emitter, 700.0f, 1300.0f);
    fn_8015C540(emitter, 0.0f, 0.0f, 0.0f, -0.0f);
    fn_8015C5D0(emitter, -55.0f, -55.0f);
    fn_8015C610(emitter, 0, 0.0f, -500.0f, 0.0f);
}
