#include "common.h"

typedef struct {
    float x, y, z;
} Vec3_8009FDAC;

typedef struct {
    float x, y, z, w;
} Vec4_8009FDAC;

typedef struct {
    float x, y;
} Vec2_8009FDAC;

typedef struct {
    int unk0;
    Vec3_8009FDAC* pos;
    int unk8;
    Vec3_8009FDAC* vel;
    int unk10;
    Vec4_8009FDAC* color;
    int unk18;
    Vec2_8009FDAC* size;
    int unk20;
    float* uv;
} Group_8009FDAC;

typedef struct {
    Group_8009FDAC* group;
} Obj_8009FDAC;

extern unsigned char lbl_8026BDD8;

Group_8009FDAC* fn_8015C3C4(int, int, int, int, int);
float fn_80185B2C(void);
void fn_80186174(Vec3_8009FDAC*);
void fn_8015C4FC(void*);
void fn_8015C528(void*, float);
void fn_8015C520(void*, float);
void fn_8015C530(void*, float, float);
void fn_8015C540(void*, float, float, float, float);
void fn_8015C5D0(void*, float, float);
void fn_8015C63C(void*, float);
void fn_8015C610(void*, int, float, float, float);

void fn_8009FDAC(Obj_8009FDAC* obj, void* emitter)
{
    unsigned int i;

    obj->group = fn_8015C3C4(50, 50, 4, 4, 1);

    for (i = 0; i < 50; i++) {
        obj->group->pos[i].x = fn_80185B2C() * 2.0f + -1.0f;
        obj->group->pos[i].y = 0.0f;
        obj->group->pos[i].z = fn_80185B2C() * 2.0f + -1.0f;
        fn_80186174(&obj->group->pos[i]);
        obj->group->vel[i].x = obj->group->pos[i].x;
        obj->group->vel[i].y = 1.0f;
        obj->group->vel[i].z = obj->group->pos[i].z;
        obj->group->pos[i].x *= fn_80185B2C() * 25.0f;
        obj->group->pos[i].y -= 50.0f;
        obj->group->pos[i].z *= fn_80185B2C() * 25.0f;
        obj->group->vel[i].x *= 0.3f;
        obj->group->vel[i].z *= 0.3f;
    }

    for (i = 0; i < 4; i++) {
        obj->group->color[i].x = fn_80185B2C() * 0.2f + 0.8f;
        obj->group->color[i].y = fn_80185B2C() * 0.2f + 0.8f;
        obj->group->color[i].z = fn_80185B2C() * 0.1f + 0.9f;
        obj->group->color[i].w = fn_80185B2C() * 0.2f + 0.2f;
    }

    for (i = 0; i < 4; i++) {
        float s = ((float)i + 1.0f) * 5.0f;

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
    fn_8015C530(emitter, 300.0f, 800.0f);
    fn_8015C540(emitter, 0.0f, 0.0f, 0.0f, -0.0f);
    fn_8015C5D0(emitter, -25.0f, -25.0f);
    fn_8015C63C(emitter, 10000.0f);
    fn_8015C610(emitter, 0, 0.0f, -1000.0f, 0.0f);
    lbl_8026BDD8 = 0;
}
