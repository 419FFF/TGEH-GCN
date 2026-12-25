#include "common.h"

typedef struct {
    float x, y, z;
} Vec3_800A0C5C;

typedef struct {
    float x, y, z, w;
} Vec4_800A0C5C;

typedef struct {
    float x, y;
} Vec2_800A0C5C;

typedef struct {
    int unk0;
    Vec3_800A0C5C* pos;
    int unk8;
    Vec3_800A0C5C* vel;
    int unk10;
    Vec4_800A0C5C* color;
    int unk18;
    Vec2_800A0C5C* size;
    int unk20;
    float* uv;
} Group_800A0C5C;

typedef struct {
    Group_800A0C5C* group;
} Obj_800A0C5C;

extern unsigned char lbl_8026BDE0;

Group_800A0C5C* fn_8015C3C4(int, int, int, int, int);
float fn_80185B2C(void);
void fn_80186174(Vec3_800A0C5C*);
void fn_8015C4FC(void*);
void fn_8015C528(void*, float);
void fn_8015C520(void*, float);
void fn_8015C530(void*, float, float);
void fn_8015C540(void*, float, float, float, float);
void fn_8015C5D0(void*, float, float);
void fn_8015C63C(void*, float);
void fn_8015C610(void*, int, float, float, float);

void fn_800A0C5C(Obj_800A0C5C* obj, void* emitter)
{
    unsigned int i;

    obj->group = fn_8015C3C4(50, 50, 4, 4, 1);

    for (i = 0; i < 50; i++) {
        obj->group->pos[i].x = fn_80185B2C() * 2.0f + -1.0f;
        obj->group->pos[i].y = fn_80185B2C() * 2.0f + -1.0f;
        obj->group->pos[i].z = fn_80185B2C() * 2.0f + -1.0f;
        fn_80186174(&obj->group->pos[i]);
        obj->group->vel[i].x = obj->group->pos[i].x;
        obj->group->vel[i].y = obj->group->pos[i].x;
        obj->group->vel[i].z = obj->group->pos[i].z;
        obj->group->pos[i].x *= fn_80185B2C() * 25.0f;
        obj->group->pos[i].y *= fn_80185B2C() * 25.0f;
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
        float s = ((float)i + 1.0f) * 2.5f;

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
    fn_8015C530(emitter, 50.0f, 100.0f);
    fn_8015C540(emitter, 0.0f, 0.0f, 0.0f, -0.0f);
    fn_8015C5D0(emitter, -35.0f, -35.0f);
    fn_8015C63C(emitter, 10000.0f);
    fn_8015C610(emitter, 0, 0.0f, 100.0f, 0.0f);
    lbl_8026BDE0 = 0;
}
