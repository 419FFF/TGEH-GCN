#include "common.h"

typedef struct {
    f32 x, y, z;
} PushVec;

typedef struct {
    PushVec pos;
    u8 unkC[4];
    void *owner;
    u8 unk14[4];
    f32 alpha;
    u8 unk1C[8];
    u8 active;
    u8 unk25[3];
    s32 type;
} PushPrompt;

typedef struct {
    u8 unk0[0x2C];
    s32 camera;
    u8 unk30[0xB4];
    PushVec target;
    u8 unkF0[0x50];
    PushPrompt prompt;
} PushGame;

typedef struct {
    s32 state;
    f32 matrix[16];
    f32 openDelay;
    f32 openTime;
    f32 holdTime;
    f32 pushTime;
    f32 pushHoldTime;
    f32 closeTime;
    f32 distance;
    f32 pushDistance;
    f32 timer;
    f32 wait;
    s32 sideways;
} PushWall;

typedef struct {
    u8 unk0[0xC];
    s32 name;
    u8 unk10[0x1C];
    s32 object;
    u8 unk30[0xD0];
    PushWall *wall;
} PushActor;

static inline void pushVecCopy(PushVec *dst, PushVec *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void pushMtxCopy(f32 *dst, f32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

void fn_80021CF8(PushActor *actor) {
    s32 fn_80133FFC(s32, const char *);
    void fn_801700B4(s32, f32 **);
    void *fn_80129604(PushActor *, const char *);
    void *fn_80128CEC(void *, s32);
    void fn_80128E50(void *);
    f32 fn_80042300(PushActor *, s32, f32);
    void fn_80186448(PushVec *, PushVec *, f32);
    void fn_80185D18(PushVec *, PushVec *);
    void fn_8016FB30(s32, f32 *, s32);
    void fn_80185E34(PushVec *, PushVec *, PushVec *);
    void fn_80187210(PushVec *, f32 *);
    void fn_8016FFF0(s32, f32 *);
    void fn_80186D08(f32 *);
    void fn_80186A68(f32 *, f32 *, f32 *);
    s32 fn_801616D0(void *, f32 *, void *);
    void fn_80133F68(void *, s32, s32);
    s32 fn_80003E3C(PushGame *);
    extern f32 lbl_8026A710;
    extern s32 lbl_8026A7A8;
    extern f32 lbl_8026BE94;
    extern f32 lbl_8026BECC;
    extern f32 lbl_8026BED0;
    extern PushGame *lbl_8026BE9C;
    extern u8 lbl_802141A4[];
    extern PushActor *lbl_8026BEF4;
    PushWall *wall = actor->wall;

    if (wall->wait > 0.0f) {
        wall->wait -= lbl_8026A710;
        return;
    }
    wall->timer += lbl_8026A710;
    if (fn_80133FFC(actor->name, "wall2_gauntpush_01") == 0) {
        lbl_8026A7A8 = wall->state;
    }
    switch (wall->state) {
    case 0:
        if (wall->timer > wall->openDelay) {
            wall->state = 1;
            fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
            wall->timer = 0.0f;
        }
        break;
    case 2:
        if (wall->timer > wall->holdTime) {
            wall->timer = 0.0f;
            wall->state = 3;
        }
        break;
    case 1:
    case 3: {
        {
            PushVec pos;
            PushVec origin;
            PushVec offset;
            f32 matrix[16];
            PushVec delta;
            PushVec local;
            f32 inverse[16];
            PushVec target;
            f32 relative[16];
            f32 camera[16];
            f32 *source;
            f32 t;

            fn_801700B4(actor->object, &source);
            pushVecCopy(&pos, (PushVec *)(source + 12));
            if (wall->state == 1) {
                t = 1.0f - (wall->openTime - wall->timer) / wall->openTime;
                if (t > 1.0f) {
                    t = 1.0f;
                    if (wall->holdTime != 0.0f) {
                        wall->state = 2;
                    } else {
                        wall->state = 3;
                    }
                    wall->timer = 0.0f;
                    lbl_8026BECC = 0.0f;
                    lbl_8026BED0 = 0.0f;
                } else {
                    f32 distance = fn_80042300(actor, 0, 0.0f);

                    if (distance <= 1000.0f) {
                        lbl_8026BECC = lbl_8026BE94 + 0.5f;
                        lbl_8026BED0 = 0.005f;
                    } else if (distance < 1500.0f) {
                        lbl_8026BECC = lbl_8026BE94 + 0.5f;
                        lbl_8026BED0 = (1.0f - (distance - 1000.0f) / 500.0f) * 0.005f;
                    }
                }
                if (wall->sideways != 0) {
                    fn_80186448(&offset, (PushVec *)&wall->matrix[8], t * wall->distance);
                } else {
                    fn_80186448(&offset, (PushVec *)&wall->matrix[0], t * wall->distance);
                }
            } else {
                t = 1.0f - (wall->pushTime - wall->timer) / wall->pushTime;
                if (t > 1.0f) {
                    f32 distance;

                    t = 1.0f;
                    if (wall->pushHoldTime != 0.0f) {
                        wall->state = 4;
                        fn_80128CEC(fn_80129604(actor, "SFX_Close"), 0);
                        fn_80128E50(fn_80129604(actor, "SFX_Slide"));
                    } else {
                        wall->state = 5;
                        fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
                    }
                    wall->timer = 0.0f;
                    distance = fn_80042300(actor, 0, 0.0f);
                    if (distance <= 1000.0f) {
                        lbl_8026BECC = lbl_8026BE94 + 0.3f;
                        lbl_8026BED0 = 0.01f;
                    } else if (distance < 1500.0f) {
                        lbl_8026BECC = lbl_8026BE94 + 0.3f;
                        lbl_8026BED0 = (1.0f - (distance - 1000.0f) / 500.0f) * 0.01f;
                    }
                }
                if (wall->sideways != 0) {
                    fn_80186448(&offset, (PushVec *)&wall->matrix[8], t * wall->pushDistance + wall->distance);
                } else {
                    fn_80186448(&offset, (PushVec *)&wall->matrix[0], t * wall->pushDistance + wall->distance);
                }
            }
            pushMtxCopy(matrix, wall->matrix);
            fn_80185D18((PushVec *)&matrix[12], &offset);
            fn_8016FB30(actor->object, matrix, 0);
            pushVecCopy(&origin, (PushVec *)&matrix[12]);
            fn_80185E34(&delta, &origin, &pos);
            pushVecCopy(&local, (PushVec *)actor->object);
            fn_80187210(&local, matrix);
            pushVecCopy((PushVec *)&matrix[12], &local);
            pushVecCopy(&target, &lbl_8026BE9C->target);
            fn_8016FFF0(lbl_8026BE9C->camera, inverse);
            fn_80187210(&target, inverse);
            pushVecCopy((PushVec *)&inverse[12], &target);
            fn_80186D08(inverse);
            fn_80186A68(relative, matrix, inverse);
            if (fn_801616D0((u8 *)lbl_8026BE9C + 0xF0, relative, (u8 *)actor->object + 0x10) != 0) {
                fn_8016FFF0(lbl_8026BE9C->camera, camera);
                fn_80185D18((PushVec *)&camera[12], &delta);
                fn_8016FB30(lbl_8026BE9C->camera, camera, 0);
                if (lbl_802141A4[0] != 0) {
                    if (lbl_8026BEF4 != 0) {
                        PushGame *game = lbl_8026BE9C;
                        PushPrompt *prompt = &game->prompt;

                        fn_80133F68(prompt, 0, sizeof(PushPrompt));
                        prompt->owner = actor;
                        prompt->alpha = 255.0f;
                        prompt->active = 1;
                        prompt->type = 1;
                        game->prompt.pos.x = target.x;
                        prompt->pos.y = target.y;
                        prompt->pos.z = target.z;
                        lbl_8026BEF4 = 0;
                    } else {
                        lbl_8026BEF4 = actor;
                        if (fn_80003E3C(lbl_8026BE9C) == 0) {
                            PushGame *game = lbl_8026BE9C;
                            PushPrompt *prompt = &game->prompt;

                            fn_80133F68(prompt, 0, sizeof(PushPrompt));
                            prompt->alpha = 1.0f;
                            prompt->owner = actor;
                            prompt->active = 1;
                            prompt->type = 1;
                            game->prompt.pos.x = target.x;
                            prompt->pos.y = target.y;
                            prompt->pos.z = target.z;
                        }
                    }
                }
            }
        }
        break;
    }
    case 4:
        if (wall->timer > wall->pushHoldTime) {
            wall->timer = 0.0f;
            wall->state = 5;
            fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
        }
        break;
    case 5: {
        PushVec offset;
        f32 matrix[16];
        f32 t;

        t = (wall->closeTime - wall->timer) / wall->closeTime;
        if (t < 0.0f) {
            t = 0.0f;
            wall->timer = t;
            if (wall->openDelay != t) {
                wall->state = 0;
                fn_80128CEC(fn_80129604(actor, "SFX_Open"), 0);
                fn_80128E50(fn_80129604(actor, "SFX_Slide"));
            } else {
                wall->state = 1;
                fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
            }
        }
        if (wall->sideways != 0) {
            fn_80186448(&offset, (PushVec *)&wall->matrix[8], t * (wall->distance + wall->pushDistance));
        } else {
            fn_80186448(&offset, (PushVec *)&wall->matrix[0], t * (wall->distance + wall->pushDistance));
        }
        pushMtxCopy(matrix, wall->matrix);
        fn_80185D18((PushVec *)&matrix[12], &offset);
        fn_8016FB30(actor->object, matrix, 0);
        break;
    }
    }
}
