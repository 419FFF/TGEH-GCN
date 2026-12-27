#include "common.h"

typedef struct { float x, y, z; } V_80045F94;
typedef struct { unsigned int count; } Path_80045F94;
typedef struct {
    int pad0; Path_80045F94 *path; char pad8[0x50]; V_80045F94 pos; char pad64[0xC];
    V_80045F94 dir; char pad7C[0x14]; float time; char unk94[0x10]; int reverse;
} Obj_80045F94;
extern void fn_80042B98(Path_80045F94 *, float *, V_80045F94 *, V_80045F94 *, float, int);
extern void fn_80042C44(Path_80045F94 *, float *, V_80045F94 *, V_80045F94 *, float, int);
extern void fn_80186174(V_80045F94 *);
extern void fn_8003F0F0(void *, V_80045F94 *, float);

static inline void copy_80045F94(V_80045F94 *d, V_80045F94 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

int fn_80045F94(Obj_80045F94 *obj, float step)
{
    V_80045F94 old;
    float oldTime;

    copy_80045F94(&old, &obj->pos);
    oldTime = obj->time;
    if (!obj->reverse) {
        fn_80042B98(obj->path, &obj->time, &obj->pos, &obj->dir, step, 3);
        if (obj->time >= (float)(obj->path->count - 1)) {
            copy_80045F94(&obj->pos, &old);
            obj->time = oldTime;
            return 1;
        }
    } else {
        fn_80042C44(obj->path, &obj->time, &obj->pos, &obj->dir, step, 3);
        if (obj->time <= 0.0f) {
            copy_80045F94(&obj->pos, &old);
            obj->time = oldTime;
            return 1;
        }
    }
    obj->dir.y = 0.0f;
    fn_80186174(&obj->dir);
    fn_8003F0F0(obj->unk94, &obj->dir, 0.25f);
    return 0;
}
