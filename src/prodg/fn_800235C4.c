#include "common.h"

typedef struct {
    f32 x, y, z;
} PathVec;

typedef struct {
    f32 x, y;
} PathVec2;

typedef struct {
    PathVec2 p0;
    PathVec2 p1;
    PathVec2 t0;
    PathVec2 t1;
    f32 length;
} PathCurveDesc;

typedef struct {
    u32 count;
    u8 *points;
    s32 closed;
} PathSpline;

typedef struct {
    s32 bank;
    s32 id;
    f32 volume;
} PathSound;

typedef struct {
    u8 unk0[4];
    u8 matrix[0x20];
    f32 dirX;
    f32 unk28;
    f32 dirZ;
    u8 unk30[4];
    PathVec position;
    u8 unk40[0x2F8];
    s32 state;
    PathSpline *spline;
    PathSound *sound;
    f32 splineTime;
    f32 speed;
    f32 angle;
    f32 blend;
    f32 velocity;
    PathVec target;
    u8 curve[0x40];
    f32 blendLength;
} PathRider;

typedef struct {
    u8 unk0[0x64];
    u8 sound[0x8C];
    f32 velocityX;
    f32 velocityY;
    f32 velocityZ;
} PathActor;

static inline void pathVecCopy(PathVec *dst, PathVec *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void pathVec2Set(PathVec2 *dst, f32 x, f32 y) {
    dst->x = x;
    dst->y = y;
}

static inline void pathPlaySound(void *emitter, PathRider *rider) {
    void fn_800B39CC(void *, s32, s32, s32, f32, f32);

    if (emitter != 0) {
        fn_800B39CC(emitter, 2, rider->sound->bank, rider->sound->id, rider->sound->volume, 0.1f);
    }
}

void fn_800235C4(PathActor *actor, PathRider *rider) {
    f32 fn_800419FC(f32, f32);
    void fn_80041B04(void *, f32 *, PathVec *, s32, f32);
    void fn_80042598(PathActor *, void *, PathVec *, s32, f32, f32, f32);
    f32 fn_80042B98(PathSpline *, f32 *, f32 *, f32 *, f32, s32);
    void fn_80055AA0(void *, PathCurveDesc *);
    void fn_80055AC8(void *, f32 *, f32);
    void fn_8017060C(PathSpline *, f32 *, f32 *, f32);
    f32 fn_80170914(PathSpline *, s32, u32, u32);
    void fn_80185E90(f32 *);
    f32 fn_80185F04(void *, PathVec *);
    f32 fn_80185F84(PathVec2 *, PathVec2 *);
    f32 fn_80186040(f32 *);
    void fn_80186174(f32 *);
    extern f32 lbl_8026A710;
    f32 eval[8];
    PathCurveDesc desc;
    f32 tangent[3];
    f32 flat[2];
    f32 time;

    if (rider->state != 0) {
        switch (rider->state) {
        case 1: {
            s32 best;

            flat[0] = actor->velocityX;
            flat[1] = actor->velocityZ;
            best = -1;
            rider->speed = fn_80186040(flat) * 2.0f;
            if (rider->spline->closed == 0) {
                best = 0;
            } else {
                f32 bestDist = 3.4028235e38f;
                f32 scale = 2.0f;

                for (;;) {
                    s32 i;

                    for (i = 0; i != rider->spline->count; i++) {
                        f32 dist = fn_80185F04(rider->spline->points + i * 0x10, &rider->position);

                        if (dist < bestDist && dist > scale * rider->speed) {
                            bestDist = dist;
                            best = i;
                        }
                    }
                    if (best != -1) {
                        break;
                    }
                    scale *= 0.5f;
                }
            }
            time = best;
            rider->splineTime = time;
            fn_80042B98(rider->spline, &time, &eval[0], &eval[4], 0.0f, 3);
            eval[5] = 0.0f;
            fn_80186174(&eval[4]);
            pathVec2Set(&desc.t1, eval[4], eval[6]);
            pathVec2Set(&desc.p1, eval[0], eval[2]);
            pathVec2Set(&desc.p0, rider->position.x, rider->position.z);
            if (fn_80185F84(&desc.p0, &desc.p1) <= 25.0f) {
                rider->state = 3;
                rider->angle = fn_800419FC(eval[4], eval[6]);
                pathVecCopy(&rider->target, (PathVec *)eval);
                pathPlaySound(actor->sound, rider);
                break;
            }
            eval[4] = rider->dirX;
            eval[6] = rider->dirZ;
            eval[5] = 0.0f;
            fn_80186174(&eval[4]);
            pathVec2Set(&desc.t0, eval[4], eval[6]);
            desc.length = rider->speed;
            rider->angle = fn_800419FC(eval[4], eval[6]);
            fn_80055AA0(rider->curve, &desc);
            rider->blend = 0.0f;
            rider->state = 2;
            pathPlaySound(actor->sound, rider);
        }
        case 2: {
            f32 step = lbl_8026A710 * rider->velocity / rider->blendLength;
            f32 end = 0.0f;
            f32 next;
            f32 rest;

            rider->blend += step;
            next = rider->blend + step;
            if (next >= 1.0f) {
                end = 1.0f;
                rider->blend = end;
                rest = next - end;
                rest *= rider->blendLength;
            }
            fn_80055AC8(rider->curve, eval, rider->blend);
            rider->angle = fn_800419FC(eval[3], eval[4]);
            rider->target.x = eval[6];
            rider->target.y = rider->position.y;
            rider->target.z = eval[7];
            if (end != 0.0f) {
                u32 index;

                rider->state = 3;
                fn_8017060C(rider->spline, &desc.p1.x, tangent, rider->splineTime);
                index = rider->splineTime;
                rider->splineTime += rest / fn_80170914(rider->spline, 5, index, index + 1);
                fn_80042B98(rider->spline, &rider->splineTime, &desc.p1.x, tangent, 0.0f, 3);
                tangent[1] = 0.0f;
                fn_80186174(tangent);
                rider->angle = fn_800419FC(tangent[0], tangent[2]);
                rider->target.x = desc.p1.x;
                rider->target.y = desc.p1.y;
                rider->target.z = desc.t0.x;
            }
            break;
        }
        case 3:
            fn_80042B98(rider->spline, &rider->splineTime, &eval[0], &eval[4], rider->velocity, 3);
            eval[5] = 0.0f;
            fn_80186174(&eval[4]);
            rider->angle = fn_800419FC(eval[4], eval[6]);
            rider->target.x = eval[0];
            rider->target.y = eval[1];
            rider->target.z = eval[2];
            if (rider->splineTime > rider->spline->count) {
                rider->state = 0;
            }
            break;
        }
        fn_80185E90(eval);
        fn_80041B04(rider->matrix, eval, &rider->target, 0, rider->angle);
        fn_80042598(actor, rider->matrix, &rider->target, 0, 0.0f, 0.0f, 0.0f);
    }
}
