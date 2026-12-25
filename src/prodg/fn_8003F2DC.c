#include "common.h"

typedef struct { f32 x, y, z; } Vec_8003F2DC;
typedef struct { f32 startX, startZ, endX, endZ, speed, dirX, dirZ; } Path_8003F2DC;
typedef struct { u8 pad0[0x78]; u8 active; u8 pad1[3]; f32 pos; f32 speed; f32 duration; f32 rate; } Obj_8003F2DC;
extern void fn_80054A00(Obj_8003F2DC *, Path_8003F2DC *);
extern void fn_80186174(Vec_8003F2DC *);
void fn_8003F2DC(Obj_8003F2DC *obj, Vec_8003F2DC *start, Vec_8003F2DC *end, f32 duration, f32 dist, Vec_8003F2DC *dir, f32 speed, s32 flag)
{
    Path_8003F2DC path;

    if (!flag) {
        path.startX = start->x;
        path.startZ = start->z;
        path.endX = end->x;
        path.endZ = end->z;
        if (dir->y != 0.0f) {
            dir->y = 0.0f;
            fn_80186174(dir);
        }
        path.dirX = dir->x;
        path.dirZ = dir->z;
        path.speed = speed;
        fn_80054A00(obj, &path);
        obj->active = 1;
    }
    obj->speed = speed;
    obj->pos = 0.0f;
    obj->duration = duration;
    obj->rate = dist / duration;
}
