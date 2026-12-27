#include "common.h"

typedef struct { f32 x, y, z; } Vec213D0;
typedef struct {
    s32 unk0;
    s32 mesh;
    f32 matrix[16];
    Vec213D0 pos;
    f32 delay1;
    f32 time1;
    f32 delay2;
    f32 time2;
    f32 distance;
    s32 unk68;
    f32 startDelay;
    s32 noDamage;
} Wall213D0;
typedef struct { char pad0[0x2C]; s32 node; char pad30[0x100 - 0x30]; Wall213D0 *wall; } Obj213D0;
typedef struct { char pad0[0x2C]; s32 unk2C; } Scene213D0;

extern Wall213D0 *fn_80169720(s32, s32, s32);
extern void *fn_800AE1D0(Obj213D0 *, const char *, s32);
extern s32 fn_800ADFD8(char *);
extern s32 fn_80170404(s32, char *, s32);
extern void fn_80169C38(Wall213D0 *);
extern void fn_8016FFF0(s32, f32 *);
extern void fn_801700B4(s32, f32 **);
extern Scene213D0 *lbl_8026BF2C;

void fn_800213D0(Obj213D0 *obj) {
    Wall213D0 *wall;
    Wall213D0 **slot;
    void *prop;
    f32 *value;
    f32 *source;
    s32 flag;

    inline void copy(Vec213D0 *d, const f32 *s)
    {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }

    wall = fn_80169720(sizeof(Wall213D0), 1, 1);
    slot = &obj->wall;
    *slot = wall;
    prop = fn_800AE1D0(obj, "wallmesh", 0);
    if (fn_800ADFD8(*(char **)prop)) {
        wall->mesh = obj->node;
    } else {
        wall->mesh = fn_80170404(lbl_8026BF2C->unk2C, *(char **)prop, 0);
    }
    if (wall->mesh == 0) {
        fn_80169C38(*slot);
        return;
    }
    wall->distance = *(f32 *)fn_800AE1D0(obj, "distance", 0);
    wall->delay1 = *(f32 *)fn_800AE1D0(obj, "delay1", 0);
    wall->delay2 = *(f32 *)fn_800AE1D0(obj, "delay2", 0);
    wall->time1 = *(f32 *)fn_800AE1D0(obj, "time1", 0);
    wall->time2 = *(f32 *)fn_800AE1D0(obj, "time2", 0);
    prop = fn_800AE1D0(obj, "nodamage", 0);
    flag = 0;
    if (prop != 0) {
        flag = *(f32 *)prop == 1.0f;
    }
    wall->noDamage = flag;
    prop = fn_800AE1D0(obj, "startdelay", 0);
    if (prop != 0) {
        wall->startDelay = *(f32 *)prop;
    } else {
        wall->startDelay = 0.0f;
    }
    fn_8016FFF0(wall->mesh, wall->matrix);
    fn_801700B4(obj->node, &source);
    copy(&wall->pos, source);
}
