#include "common.h"

typedef struct { f32 x, y, z; } Vec_DF28;
typedef struct {
    char unk0[0x48];
    Vec_DF28 n;
    char unk54[4];
} Vert_DF28;
typedef struct {
    char unk0[8];
    u32 width;
    u32 height;
    char unk10[0x40];
    Vert_DF28 *verts;
    char unk54[0x20];
    f32 *pos;
} Wave_DF28;
typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0xD0];
    Wave_DF28 *wave;
} Obj_DF28;
extern f32 lbl_8026A364;
extern Obj_DF28 *lbl_8026BE9C;
extern s32 fn_80185B68(void);
extern f32 fn_80185B2C(void);
extern f32 fn_80185674(f32);
extern void fn_801700B4(void *, f32 **);
extern void fn_80187334(f32 *, f32 *);

static inline void vecCopy_DF28(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 gridPos_DF28(u32 i, u32 count)
{
    return (f32)i / ((f32)count - 1.0f) - 0.5f;
}

void fn_8000DF28(Obj_DF28 *obj)
{
    f32 pos[4];
    f32 *player;
    f32 *self;
    Wave_DF28 *wave = obj->wave;
    f32 amp;
    u32 x;
    u32 y;

    if (fn_80185B68() % 300 == 0)
        lbl_8026A364 = 3.0f;
    if (fn_80185B68() % 100 == 0)
        lbl_8026A364 = 10.0f;
    if (fn_80185B68() % 100 == 0)
        lbl_8026A364 = 30.0f;
    amp = lbl_8026A364 * (fn_80185B2C() * 0.3f + 1.0f);
    for (y = 0; y < wave->height; y++) {
        for (x = 0; x < wave->width; x++) {
            u32 i = y * wave->width + x;
            f32 dx = gridPos_DF28(x, wave->width);
            f32 dy = gridPos_DF28(y, wave->height);
            f32 dy2 = dy * dy;
            f32 dist = 1.0f - fn_80185674(dx * dx + dy2);

            if (dist < 0.0f)
                dist = 0.0f;
            wave->verts[i].n.x = dx * amp * 30.0f;
            wave->verts[i].n.y = 0.0f;
            wave->verts[i].n.z = -(1.0f - dy2 * 4.0f) * amp * 60.0f;
        }
    }
    fn_801700B4(lbl_8026BE9C->model, &player);
    fn_801700B4(obj->model, &self);
    vecCopy_DF28(pos, &player[12]);
    pos[1] += 130.0f;
    fn_80187334(pos, self);
    vecCopy_DF28(wave->pos, pos);
}
