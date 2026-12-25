#include "common.h"

typedef struct { float x, y, z, w; } Vec_8006BE64;
typedef struct { float x, y, z; } Vec3_8006BE64;
typedef struct { float x, z; } Vec2_8006BE64;
typedef struct { float m[4][4]; } Mtx_8006BE64;
typedef struct { Mtx_8006BE64 mtx; Vec_8006BE64 size; Vec_8006BE64 unk50; } Box_8006BE64;
typedef struct {
    u8 pad0[0x14];
    u8 type;
    u8 pad15[0x17];
    int node;
    u8 pad30[0xB0];
    int shape;
    Vec3_8006BE64 center;
    Vec3_8006BE64 size;
} Item_8006BE64;
typedef struct { int unk0; int node; Item_8006BE64 *item; } Entry_8006BE64;
typedef struct { Entry_8006BE64 entries[201]; int count; } Group_8006BE64;
typedef struct { u8 pad0[0x30]; Vec3_8006BE64 pos; } Ball_8006BE64;
typedef struct { void *owner; Entry_8006BE64 *entry; } Hit_8006BE64;
typedef void (*Callback_8006BE64)(Hit_8006BE64 *);
typedef union {
    struct {
        Mtx_8006BE64 mtx;
        Vec_8006BE64 center;
        Box_8006BE64 box;
    } box;
    struct {
        Vec_8006BE64 pos;
        Vec_8006BE64 center;
        Mtx_8006BE64 mtx;
    } cyl;
} Work_8006BE64;

extern void fn_8016FFF0(int, Mtx_8006BE64 *);
extern int fn_8016E4A0(int, Ball_8006BE64 *, Vec3_8006BE64 *, Mtx_8006BE64 *);
extern void fn_80187210(Vec_8006BE64 *, Mtx_8006BE64 *);
extern int fn_80161CB8(Ball_8006BE64 *, Vec3_8006BE64 *, Box_8006BE64 *);
extern float fn_8018566C(float);
extern float fn_80185674(float);
extern float fn_80186040(Vec2_8006BE64 *);

static inline void VecCopy(Vec_8006BE64 *d, const Vec3_8006BE64 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void MtxCopy(Mtx_8006BE64 *d, const Mtx_8006BE64 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

static inline void Report(Callback_8006BE64 callback, Hit_8006BE64 *info, void *owner, Group_8006BE64 *group, int i) {
    info->entry = &group->entries[i];
    info->owner = owner;
    callback(info);
}

int fn_8006BE64(void *owner, Ball_8006BE64 *ball, Vec3_8006BE64 *vel, Group_8006BE64 *group, Callback_8006BE64 callback) {
    Work_8006BE64 work;
    Hit_8006BE64 meshHit;
    Hit_8006BE64 boxHit;
    Vec2_8006BE64 diff;
    Hit_8006BE64 cylHit;
    int hit = 0;
    int i;

    for (i = 0; i != group->count; i++) {
        if (!hit && group->entries[i].item != 0) {
            if (group->entries[i].item->type == 3) {
                fn_8016FFF0(group->entries[i].node, &work.box.mtx);
                if (fn_8016E4A0(group->entries[i].node, ball, vel, &work.box.mtx)) {
                    if (callback) {
                        Report(callback, &meshHit, owner, group, i);
                    }
                    hit = 1;
                }
            }
            if (group->entries[i].item->type == 4) {
                if (group->entries[i].item->shape == 3) {
                    fn_8016FFF0(group->entries[i].item->node, &work.box.mtx);
                    VecCopy(&work.box.center, &group->entries[i].item->center);
                    fn_80187210(&work.box.center, &work.box.mtx);
                    VecCopy((Vec_8006BE64 *)work.box.mtx.m[3], (Vec3_8006BE64 *)&work.box.center);
                    MtxCopy(&work.box.box.mtx, &work.box.mtx);
                    VecCopy(&work.box.box.size, &group->entries[i].item->size);
                    if (fn_80161CB8(ball, vel, &work.box.box)) {
                        if (callback) {
                            Report(callback, &boxHit, owner, group, i);
                        }
                        hit = 1;
                    }
                }
                if (group->entries[i].item->shape == 4) {
                    float dy;
                    float radius;
                    float height;
                    float dist;

                    VecCopy(&work.cyl.pos, &ball->pos);
                    VecCopy(&work.cyl.center, &group->entries[i].item->center);
                    fn_8016FFF0(group->entries[i].item->node, &work.cyl.mtx);
                    fn_80187210(&work.cyl.center, &work.cyl.mtx);
                    diff.x = work.cyl.center.x - work.cyl.pos.x;
                    diff.z = work.cyl.center.z - work.cyl.pos.z;
                    dy = fn_8018566C(work.cyl.center.y - work.cyl.pos.y);
                    radius = fn_80185674(vel->x * vel->x + vel->z * vel->z);
                    height = group->entries[i].item->size.x;
                    dist = fn_80186040(&diff) - radius - height;
                    dy -= vel->y;
                    dy -= group->entries[i].item->size.y;
                    if (dy < 0.0f && dist < 0.0f) {
                        hit = 1;
                        if (callback) {
                            Report(callback, &cylHit, owner, group, i);
                        }
                    }
                }
            }
        }
    }
    return hit;
}
