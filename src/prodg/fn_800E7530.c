#include "common.h"

typedef struct { f32 m[4][4]; } Mtx7530;
typedef struct { f32 x, y, z, w; } Vec7530;
typedef struct { void *occupied; s32 from; f32 dir[3]; } Cell7530;
typedef struct { char pad0[0x2C]; void *unk2C; } Obj7530;
typedef struct {
    Obj7530 *obj; s32 sounds; char pad8[0x2C]; Cell7530 cells[9]; s32 state; s32 padEC;
    void *object; s32 index; f32 time; f32 start[3]; f32 end[3];
} Board7530;
extern Board7530 lbl_80218E2C;
extern const char lbl_801CBC78[];
extern void fn_8016FFF0(void *, Mtx7530 *);
extern void fn_80186D08(Mtx7530 *);
extern void fn_80186A68(Mtx7530 *, Mtx7530 *, Mtx7530 *);
extern void fn_80186FB0(Vec7530 *, f32 *, Mtx7530 *);
extern void fn_80185D18(f32 *, Vec7530 *);
extern s32 fn_80129604(s32, const char *);
extern void fn_80128CEC(s32, s32);

void fn_800E7530(s32 idx) {
    Mtx7530 inv;
    Mtx7530 local;
    Mtx7530 world;
    Vec7530 offset;
    s32 from = lbl_80218E2C.cells[idx].from;
    void *object = lbl_80218E2C.cells[idx].occupied;
    inline void copy(f32 *d, f32 *s)
    {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }

    fn_8016FFF0(lbl_80218E2C.obj->unk2C, &inv);
    fn_8016FFF0(object, &world);
    fn_80186D08(&inv);
    fn_80186A68(&local, &world, &inv);
    copy(lbl_80218E2C.start, local.m[3]);
    fn_80186FB0(&offset, lbl_80218E2C.cells[idx].dir, &local);
    fn_80185D18(local.m[3], &offset);
    copy(lbl_80218E2C.end, local.m[3]);
    lbl_80218E2C.object = object;
    lbl_80218E2C.index = idx;
    lbl_80218E2C.time = 0.0f;
    lbl_80218E2C.state = 1;
    lbl_80218E2C.cells[from].occupied = object;
    lbl_80218E2C.cells[idx].occupied = 0;
    fn_80128CEC(fn_80129604(lbl_80218E2C.sounds, lbl_801CBC78), 0);
}
