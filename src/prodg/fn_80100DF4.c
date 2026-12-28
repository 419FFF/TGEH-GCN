#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_100DF4;
typedef struct { f32 x, y, z; } Vec3_100DF4;
typedef struct { char pad0[0x2c]; void *model; } Actor_100DF4;
typedef struct {
    char pad0[0x2c];
    void *model;
    char pad30[0xe4 - 0x30];
    Vec3_100DF4 pos;
    char padF0[0x100 - 0xf0];
    int *state;
    char pad104[0x140 - 0x104];
    char unk140[4];
} Player_100DF4;
typedef struct { char pad0[0x10]; void *name; } Entry_100DF4;
typedef struct {
    char pad0[0xa94];
    Entry_100DF4 first;
    char padAA8[0xb08 - 0xa94 - sizeof(Entry_100DF4)];
    Entry_100DF4 second;
    char padB1C[0xb88 - 0xb08 - sizeof(Entry_100DF4)];
    Entry_100DF4 *current;
} Manager_100DF4;
extern Player_100DF4 *lbl_8026BE9C;
extern void *lbl_8026BEC0;
extern void fn_80100CCC(Manager_100DF4 *, Entry_100DF4 *);
extern void fn_80186980(f32 (*)[4]);
extern Actor_100DF4 *fn_800AE0D8(void *, const char *);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80185DC8(f32 *, Vec_100DF4 *);
extern void fn_8016FB30(void *, f32 (*)[4], int);
extern void fn_8016FEC0(void *);
extern void fn_800044D4(void *, f32, int, int);

static inline void copy_100DF4(Vec_100DF4 *dst, const f32 *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

static inline void set_100DF4(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void fn_80100DF4(Manager_100DF4 *mgr, Entry_100DF4 *entry, f32 time)
{
    f32 mtx[4][4];
    f32 other[4][4];
    Vec_100DF4 pos;
    Player_100DF4 *player;

    if (entry == &mgr->second) {
        entry = &mgr->first;
    }
    fn_80100CCC(mgr, entry);
    fn_80186980(mtx);
    fn_8016FFF0(fn_800AE0D8(entry->name, "respawn")->model, other);
    copy_100DF4(&pos, &lbl_8026BE9C->pos.x);
    pos.y = 0.0f;
    fn_80185DC8(other[3], &pos);
    set_100DF4(mtx[3], other[3][0], other[3][1], other[3][2]);
    fn_8016FB30(lbl_8026BE9C->model, mtx, 0);
    fn_8016FEC0(lbl_8026BE9C->model);
    player = lbl_8026BE9C;
    *player->state = 2;
    lbl_8026BEC0 = entry->name;
    mgr->current = entry;
    if (time != 0.0f) {
        fn_800044D4(player->unk140, time, 1, 1);
    }
}
