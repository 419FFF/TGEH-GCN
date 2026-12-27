#include "common.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Xform {
    float mtx[3][4];
    Vec3 pos;
    char unk3C[0x84 - 0x3C];
} Xform;

typedef struct Anim {
    int unk0;
    int frame;
    Xform xf;
} Anim;

typedef struct Actors {
    Anim first;
    Vec3 prevPos;
    int state;
    Anim second;
} Actors;

typedef struct Camera {
    Vec3 pos;
    char unkC[0x44];
    Vec3 prev;
} Camera;

extern Actors lbl_8021D5E8;
extern Camera lbl_8021CB44;
extern void fn_800EF2E8(Vec3 *);
extern float fn_80185EC4(Vec3 *, Vec3 *);
extern int fn_800F06A4(Anim *, const char *, float, float, int, float);
extern void fn_800F08A8(Anim *, const char *, int);
extern void fn_800F0A98(Xform *, int);

static inline void copyVec(Vec3 *dst, const Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_800EF370(void)
{
    Actors *actors = &lbl_8021D5E8;
    Vec3 pos;
    float dist;
    int moved = 0;
    Anim *second;
    Xform *xf;

    fn_800EF2E8(&pos);
    second = &actors->second;
    dist = fn_80185EC4(&pos, &actors->prevPos);
    xf = &actors->first.xf;
    switch (actors->state) {
    case 3:
        moved = fn_800F06A4(&actors->first, "AnimationFramesPullPulley", dist, 5.0f, 1, 0.2f);
        fn_800F06A4(second, "AnimationFramesLeversLoop", dist, 5.0f, 1, 0.2f);
        break;
    case 2:
        moved = fn_800F06A4(&actors->first, "AnimationFramesPushPulley", dist, 8.0f, 1, 0.2f);
        fn_800F06A4(second, "AnimationFramesLeversLoop", dist, 5.0f, 1, 0.2f);
        break;
    case 4:
        dist = fn_80185EC4(&lbl_8021CB44.pos, &lbl_8021CB44.prev);
        moved = fn_800F06A4(&actors->first, "AnimationFramesOperateRope", dist, 10.0f, -1, 0.2f);
        fn_800F06A4(second, "AnimationFramesLeversLoop", dist, 5.0f, 1, 0.2f);
        break;
    case 5:
        dist = fn_80185EC4(&lbl_8021CB44.pos, &lbl_8021CB44.prev);
        moved = fn_800F06A4(&actors->first, "AnimationFramesOperateRope", dist, 10.0f, 1, 0.2f);
        fn_800F06A4(second, "AnimationFramesLeversLoop", dist, 5.0f, 1, 0.2f);
        break;
    case 6:
        fn_800F08A8(&actors->first, "AnimationFramesStand", 2);
        fn_800F08A8(second, "AnimationFramesStand", 2);
        break;
    case 7:
        fn_800F08A8(&actors->first, "AnimationFramesHitHead", 1);
        break;
    }
    if (moved) {
        copyVec(&actors->prevPos, &pos);
        copyVec(&lbl_8021CB44.prev, &lbl_8021CB44.pos);
    }
    copyVec(&xf->pos, &pos);
    fn_800F0A98(&lbl_8021D5E8.first.xf, lbl_8021D5E8.first.frame);
    fn_800F0A98(&lbl_8021D5E8.second.xf, lbl_8021D5E8.second.frame);
}
