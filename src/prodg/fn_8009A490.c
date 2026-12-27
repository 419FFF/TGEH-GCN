#include "common.h"

typedef struct { float x, y, z, w; } Vec4_8009A490;
typedef struct { float m[4][4]; } Mtx_8009A490;
typedef struct { Mtx_8009A490 mtx; char pad40[8]; float x48, x4C, x50; int x54; float x58; } Obj_8009A490;
typedef struct { Obj_8009A490 *obj; int pad[4]; int x14; } Entry_8009A490;
typedef struct { char pad0[0x20]; float x20, x24, x28, x2C, x30, x34, x38; } Cam_8009A490;
extern int fn_80185CCC(float);
extern void fn_8009988C(int, Mtx_8009A490 *);
extern float fn_8018597C(float, float);
extern void fn_801857A0(float, float *, float *);
extern int fn_80099FE4(Obj_8009A490 *, Vec4_8009A490 *, float);
extern void fn_800999F8(int, float, float);
void fn_8009A490(Entry_8009A490 *entry, Cam_8009A490 *camera, int force)
{
    inline int cellOf(float v, float origin) {
        return fn_80185CCC((v - origin) / 200.0f);
    }
    inline float cellPos(int cell, float origin) {
        return cell * 200.0f + origin;
    }
    Vec4_8009A490 points[15] = {
        { 0.0f, 0.0f, -100.0f, 1.0f }, { -200.0f, 0.0f, -100.0f, 1.0f }, { 200.0f, 0.0f, -100.0f, 1.0f },
        { 0.0f, 0.0f, 100.0f, 1.0f }, { -200.0f, 0.0f, 100.0f, 1.0f }, { 200.0f, 0.0f, 100.0f, 1.0f },
        { 0.0f, 0.0f, 300.0f, 1.0f }, { -200.0f, 0.0f, 300.0f, 1.0f }, { 200.0f, 0.0f, 300.0f, 1.0f },
        { 0.0f, 0.0f, 500.0f, 1.0f }, { -200.0f, 0.0f, 500.0f, 1.0f }, { 200.0f, 0.0f, 500.0f, 1.0f },
        { 0.0f, 0.0f, 700.0f, 1.0f }, { -200.0f, 0.0f, 700.0f, 1.0f }, { 200.0f, 0.0f, 700.0f, 1.0f },
    };
    Mtx_8009A490 world;
    Vec4_8009A490 pos;
    float sine;
    float cosine;
    int cellX;
    int cellZ;
    unsigned int i;
    Obj_8009A490 *obj = entry->obj;

    world.m[0][0] = obj->mtx.m[0][0];
    world.m[0][1] = obj->mtx.m[0][1];
    world.m[0][2] = obj->mtx.m[0][2];
    world.m[0][3] = obj->mtx.m[0][3];
    world.m[1][0] = obj->mtx.m[1][0];
    world.m[1][1] = obj->mtx.m[1][1];
    world.m[1][2] = obj->mtx.m[1][2];
    world.m[1][3] = obj->mtx.m[1][3];
    world.m[2][0] = obj->mtx.m[2][0];
    world.m[2][1] = obj->mtx.m[2][1];
    world.m[2][2] = obj->mtx.m[2][2];
    world.m[2][3] = obj->mtx.m[2][3];
    world.m[3][0] = obj->mtx.m[3][0];
    world.m[3][1] = obj->mtx.m[3][1];
    world.m[3][2] = obj->mtx.m[3][2];
    world.m[3][3] = obj->mtx.m[3][3];
    world.m[3][0] = camera->x30;
    world.m[3][1] = obj->x4C + obj->x58;
    world.m[3][2] = camera->x38;
    cellX = cellOf(world.m[3][0], obj->x48);
    cellZ = cellOf(world.m[3][2], entry->obj->x50);
    world.m[3][0] = cellPos(cellX, entry->obj->x48);
    world.m[3][2] = cellPos(cellZ, entry->obj->x50);
    fn_8009988C(entry->x14, &world);
    fn_801857A0(fn_8018597C(camera->x20, camera->x28), &sine, &cosine);
    for (i = 0; i < 15; i++) {
        pos.x = points[i].x * cosine + points[i].z * sine;
        pos.z = points[i].x * -sine + points[i].z * cosine;
        pos.x += world.m[3][0];
        pos.z += world.m[3][2];
        cellX = cellOf(pos.x, entry->obj->x48);
        cellZ = cellOf(pos.z, entry->obj->x50);
        pos.x = cellPos(cellX, entry->obj->x48);
        pos.z = cellPos(cellZ, entry->obj->x50);
        pos.y = entry->obj->x4C;
        if (force || fn_80099FE4(entry->obj, &pos, 100.0f))
            fn_800999F8(entry->x14, pos.x - world.m[3][0], pos.z - world.m[3][2]);
    }
}
