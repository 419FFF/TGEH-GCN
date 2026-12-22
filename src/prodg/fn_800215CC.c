#include "common.h"

typedef struct {
    f32 x, y, z;
} SlideVec;

typedef struct {
    SlideVec pos;
    u8 unkC[4];
    void *owner;
    u8 unk14[4];
    f32 alpha;
    u8 unk1C[8];
    u8 active;
    u8 unk25[3];
    s32 type;
} SlidePrompt;

typedef struct {
    u8 unk0[0x2C];
    s32 camera;
    u8 unk30[0xB4];
    SlideVec target;
    u8 unkF0[0x50];
    SlidePrompt prompt;
} SlideGame;

typedef struct {
    s32 state;
    s32 object;
    f32 matrix[16];
    SlideVec direction;
    f32 openDelay;
    f32 openTime;
    f32 holdTime;
    f32 closeTime;
    f32 distance;
    f32 timer;
    f32 wait;
    s32 locked;
} SlideDoor;

typedef struct {
    u8 unk0[0x100];
    SlideDoor *door;
} SlideActor;

static inline void slideVecCopy(SlideVec *dst, SlideVec *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void slideMtxCopy(f32 *dst, f32 *src) {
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

void fn_800215CC(SlideActor *actor) {
    void fn_801700B4(s32, f32 **);
    void *fn_80129604(SlideActor *, const char *);
    void *fn_80128CEC(void *, s32);
    void fn_80128E50(void *);
    void fn_80186448(SlideVec *, SlideVec *, f32);
    void fn_80185D18(SlideVec *, SlideVec *);
    void fn_8016FB30(s32, f32 *, s32);
    void fn_80185E34(SlideVec *, SlideVec *, SlideVec *);
    void fn_80187210(SlideVec *, f32 *);
    void fn_8016FFF0(s32, f32 *);
    void fn_80186D08(f32 *);
    void fn_80186A68(f32 *, f32 *, f32 *);
    s32 fn_801616D0(void *, f32 *, void *);
    void fn_80133F68(void *, s32, s32);
    s32 fn_80003E3C(SlideGame *);
    extern f32 lbl_8026A710;
    extern SlideGame *lbl_8026BE9C;
    extern u8 lbl_802141A4[];
    extern SlideActor *lbl_8026BEF4;
    SlideDoor *door = actor->door;

    if (door->wait > 0.0f) {
        door->wait -= lbl_8026A710;
    } else if (door->object != 0) {
        door->timer += lbl_8026A710;
        switch (door->state) {
        case 0:
            if (door->timer > door->openDelay) {
                door->state = 1;
                fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
                door->timer = 0.0f;
            }
            break;
        case 1: {
            {
                SlideVec pos;
                SlideVec origin;
                SlideVec offset;
                f32 matrix[16];
                SlideVec delta;
                SlideVec local;
                f32 inverse[16];
                SlideVec target;
                f32 relative[16];
                f32 camera[16];
                f32 *source;
                f32 t;

                fn_801700B4(door->object, &source);
                slideVecCopy(&pos, (SlideVec *)(source + 12));
                t = 1.0f - (door->openTime - door->timer) / door->openTime;
                if (t > 1.0f) {
                    door->state = 2;
                    t = 1.0f;
                    fn_80128CEC(fn_80129604(actor, "SFX_Close"), 0);
                    fn_80128E50(fn_80129604(actor, "SFX_Slide"));
                    door->timer = 0.0f;
                }
                fn_80186448(&offset, &door->direction, t * door->distance);
                slideMtxCopy(matrix, door->matrix);
                fn_80185D18((SlideVec *)&matrix[12], &offset);
                fn_8016FB30(door->object, matrix, 0);
                slideVecCopy(&origin, (SlideVec *)&matrix[12]);
                fn_80185E34(&delta, &origin, &pos);
                slideVecCopy(&local, (SlideVec *)door->object);
                fn_80187210(&local, matrix);
                slideVecCopy((SlideVec *)&matrix[12], &local);
                slideVecCopy(&target, &lbl_8026BE9C->target);
                fn_8016FFF0(lbl_8026BE9C->camera, inverse);
                fn_80187210(&target, inverse);
                slideVecCopy((SlideVec *)&inverse[12], &target);
                fn_80186D08(inverse);
                fn_80186A68(relative, matrix, inverse);
                if (fn_801616D0((u8 *)lbl_8026BE9C + 0xF0, relative, (u8 *)door->object + 0x10) != 0) {
                    fn_8016FFF0(lbl_8026BE9C->camera, camera);
                    fn_80185D18((SlideVec *)&camera[12], &delta);
                    fn_8016FB30(lbl_8026BE9C->camera, camera, 0);
                    if (door->locked == 0 && lbl_802141A4[0] != 0) {
                        if (lbl_8026BEF4 != 0) {
                            SlideGame *game = lbl_8026BE9C;
                            SlidePrompt *prompt = &game->prompt;

                            fn_80133F68(prompt, 0, sizeof(SlidePrompt));
                            prompt->owner = actor;
                            prompt->active = 1;
                            prompt->alpha = 255.0f;
                            prompt->type = 1;
                            game->prompt.pos.x = target.x;
                            prompt->pos.y = target.y;
                            prompt->pos.z = target.z;
                            lbl_8026BEF4 = 0;
                        } else {
                            lbl_8026BEF4 = actor;
                            if (fn_80003E3C(lbl_8026BE9C) == 0) {
                                SlideGame *game = lbl_8026BE9C;
                                SlidePrompt *prompt = &game->prompt;

                                fn_80133F68(prompt, 0, sizeof(SlidePrompt));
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
        case 2:
            if (door->timer > door->holdTime) {
                door->timer = 0.0f;
                door->state = 3;
                fn_80128CEC(fn_80129604(actor, "SFX_Slide"), 1);
            }
            break;
        case 3: {
            SlideVec offset;
            f32 matrix[16];
            f32 t;

            t = (door->closeTime - door->timer) / door->closeTime;
            if (t < 0.0f) {
                t = 0.0f;
                door->timer = t;
                door->state = 0;
                fn_80128CEC(fn_80129604(actor, "SFX_Open"), 0);
                fn_80128E50(fn_80129604(actor, "SFX_Slide"));
            }
            fn_80186448(&offset, &door->direction, t * door->distance);
            slideMtxCopy(matrix, door->matrix);
            fn_80185D18((SlideVec *)&matrix[12], &offset);
            fn_8016FB30(door->object, matrix, 0);
            break;
        }
        }
    }
}
