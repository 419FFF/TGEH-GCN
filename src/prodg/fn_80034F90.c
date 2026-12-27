#include "common.h"

typedef struct {
    int first;
    int last;
    float speed;
} Anim34F90;

typedef struct {
    int m[16];
} Surface34F90;

typedef struct {
    int unk0;
    int unk4;
    Surface34F90 surface;
    u8 unk48[4];
    float height;
    u8 unk50[8];
} Hit34F90;

typedef struct {
    u8 unk0[0x2C];
    int node;
    u8 unk30[0x34];
    u8 anim[0x34];
    int model;
    u8 unk9C[0x48];
    float pos[4];
    float height;
} Actor34F90;

typedef struct {
    int state;
    float mtx[16];
    u8 unk44[0x48];
    float velocity[3];
    u8 unk98[0x18];
    float boundsA[3];
    float boundsB[3];
    u8 unkC8[0x268];
    int climbState;
    u8 unk334[0x10];
    int anim344;
    u8 unk348[0x1C];
    int unk364;
    int unk368;
    u8 unk36C[4];
    int unk370;
    float move[3];
    union {
        int all;
        u8 ch;
    } dir;
    float offset[3];
    u8 unk390[4];
    float unk394;
    u8 unk398[0x84];
    float climbMtx[16];
} Player34F90;

typedef struct {
    float value;
    u8 unk4[0xC];
    s16 pressed;
    u8 unk12[6];
} Input34F90;

typedef struct {
    u8 unk0[0x10];
    Input34F90 *entries;
} InputTable34F90;

typedef struct {
    u8 unk0[0x96C];
    int count;
} Work34F90;

extern int lbl_8026C218;
extern InputTable34F90 *lbl_8026BEAC;
extern int lbl_8026C17C;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C198;
extern int lbl_8026BEEC;
extern int lbl_8026BEF0;
extern float lbl_8026A710;
extern char lbl_801BF428[];
extern char lbl_801BF440[];
extern char lbl_801BF458[];
extern char lbl_801BF464[];
extern char lbl_801BF47C[];
extern char lbl_801BE328[];
extern char lbl_801BE608[];
extern char lbl_801BE804[];
extern char lbl_801BE848[];
extern char lbl_801BE99C[];
extern Surface34F90 lbl_801F0CF4;
extern u8 lbl_801F1094[];

void fn_8016FFF0(int camera, float *mtx);
float fn_800B3A64(u8 *anim);
int fn_800B3AC8(u8 *anim);
void fn_800B39CC(u8 *anim, int mode, int first, int last, float speed, float start);
void fn_80034C20(Actor34F90 *actor);
void fn_80034CDC(void);
void fn_8018702C(float *dst, float *src);
void fn_80185D18(float *dst, float *add);
void fn_80185DC8(float *dst, float *sub);
void fn_80185E34(float *out, float *a, float *b);
void fn_80187210(float *v, float *m);
void fn_80186FB0(float *out, float *in, float *m);
void fn_80186448(float *out, float *axis, float angle);
void fn_8016FB30(int node, float *pos, int flag);
void fn_8016FEC0(int node);
Anim34F90 *fn_800AE1D0(Actor34F90 *actor, char *name, int flag);
float *fn_800AE6A4(Actor34F90 *actor, char *name);
void fn_80158B90(int model, int joint, float *mtx);
int fn_80158AF4(int model, char *name);
int fn_8006BAB8(float *from, float *to, u8 *world, Hit34F90 *hit, int flags);
void fn_8006B250(float *pos, Work34F90 *work, Actor34F90 *actor, float radius);
int fn_80069E34(float *a, float *b, Work34F90 *work, float *c, float *d, u8 *e, float *out, int *i1, int *i2,
                float radius);
void fn_80028D84(Actor34F90 *actor, Player34F90 *player);
void fn_80023C8C(Player34F90 *player, float *a, float *b, int c, float d);

static inline void copyMtx(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void copyVec(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void setVec(float *v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline void applyMove(Actor34F90 *actor, Player34F90 *player)
{
    fn_8018702C(player->move, player->mtx);
    fn_80185D18(&player->mtx[12], player->move);
    fn_8016FB30(actor->node, player->mtx, 1);
    fn_8016FEC0(actor->node);
}

void fn_80034F90(Actor34F90 *actor, Player34F90 *player)
{
    float input[3];
    float camera[16];
    float side[3];
    float startMtx[16];
    float endMtx[16];
    Anim34F90 *anim = NULL;
    int moved;
    int down;
    int dir;
    float frame;

    fn_8016FFF0(lbl_8026C218, camera);
    moved = 0;
    down = 0;
    frame = fn_800B3A64(actor->anim);
    dir = 'n';

    switch (player->climbState) {
    case 0:
        if (!fn_800B3AC8(actor->anim)) {
            player->climbState = 1;
        }
        break;
    case 1: {
        if (lbl_8026BEAC->entries[lbl_8026C17C].pressed) {
            fn_80034C20(actor);
            fn_80034CDC();
            player->state = 2;
            player->velocity[1] = 0.0f;
        }
        input[0] = lbl_8026BEAC->entries[lbl_8026C148].value;
        input[2] = lbl_8026BEAC->entries[lbl_8026C14C].value;
        input[1] = 0.0f;
        if (lbl_8026BEAC->entries[lbl_8026C198].pressed) {
            Anim34F90 *jump;

            applyMove(actor, player);
            jump = fn_800AE1D0(actor, lbl_801BF428, 0);
            fn_800B39CC(actor->anim, 1, jump->first, jump->last, jump->speed * 3.0f, 0.0f);
            player->climbState = 4;
            fn_80034C20(actor);
            break;
        }
        if (input[2] > 0.5f) {
            anim = fn_800AE1D0(actor, lbl_801BF440, 0);
            fn_800B39CC(actor->anim, 1, anim->first, anim->first, 0.0f, 0.0f);
            fn_80158B90(actor->model, 0, startMtx);
            fn_800B39CC(actor->anim, 1, anim->last, anim->last, 0.0f, 0.0f);
            fn_80158B90(actor->model, 0, endMtx);
            fn_80185E34(side, &endMtx[12], &startMtx[12]);
            dir = 'u';
        }
        if (input[2] < -0.5f) {
            anim = fn_800AE1D0(actor, lbl_801BF440, 0);
            fn_800B39CC(actor->anim, 1, anim->first, anim->first, 0.0f, 0.0f);
            fn_80158B90(actor->model, 0, startMtx);
            fn_800B39CC(actor->anim, 1, anim->last, anim->last, 0.0f, 0.0f);
            fn_80158B90(actor->model, 0, endMtx);
            fn_80185E34(side, &startMtx[12], &endMtx[12]);
            down = 1;
            dir = 'd';
        }
        {
            if (anim != NULL) {
                float from[3];
                float to[3];
                float probe[3];
                Hit34F90 hit;
                float step[3];
                u8 *world;
                int found;

                copyVec(from, actor->pos);
                fn_80187210(from, player->mtx);
                copyVec(to, from);
                world = lbl_801F1094;
                fn_80186FB0(step, side, player->mtx);
                fn_80185D18(to, step);
                setVec(probe, 0.0f, 0.0f, 50.0f);
                fn_8018702C(probe, player->mtx);
                fn_80185D18(probe, to);
                side[2] = 0.0f;
                found = fn_8006BAB8(to, probe, world, &hit, 0) && hit.surface.m[15] == 0x10;
                if (!found) {
                    if (dir == 'u' && player->dir.ch == 'd') {
                        found = 1;
                    }
                    if (dir == 'd' && player->dir.ch == 'u') {
                        found = 1;
                    }
                }
                if (found) {
                    player->dir.ch = dir;
                    applyMove(actor, player);
                    lbl_801F0CF4 = hit.surface;
                    copyVec(player->move, side);
                    moved = 1;
                    if (!down) {
                        fn_800B39CC(actor->anim, 1, anim->first, anim->last, anim->speed, 0.0f);
                    } else {
                        applyMove(actor, player);
                        setVec(player->move, 0.0f, 0.0f, 0.0f);
                        fn_800B39CC(actor->anim, 4, anim->first, anim->last, anim->speed, 0.0f);
                    }
                    player->climbState = 3;
                }
            }
        }
        if (!moved) {
            fn_800B39CC(actor->anim, 1, (int)frame, (int)frame, 0.0f, 0.0f);
        }
        break;
    }
    case 3: {
        {
            if (player->dir.ch == 'u') {
                float mtxA[16];
                float mtxB[16];
                float joint[16];
                float handA[16];
                float handB[16];
                Work34F90 work;
                float out[16];
                int i1;
                int i2;
                int a;
                int b;
                float dy;

                fn_80158B90(actor->model, 0, joint);
                copyMtx(mtxA, player->mtx);
                copyMtx(mtxB, mtxA);
                a = fn_80158AF4(actor->model, lbl_801BF458);
                b = fn_80158AF4(actor->model, lbl_801BE328);
                fn_80158B90(actor->model, a, handA);
                fn_80158B90(actor->model, b, handB);
                dy = ((handA[13] - player->boundsA[1]) + (handB[13] - player->boundsB[1])) * 0.5f;
                work.count = 0;
                mtxA[13] -= dy;
                mtxB[13] -= dy;
                fn_8006B250(&player->mtx[12], &work, actor, 500.0f);
                if (fn_80069E34(mtxA, mtxB, &work, player->boundsA, player->boundsB, actor->unk9C, out, &i1, &i2,
                                80.0f)) {
                    fn_80034C20(actor);
                    fn_80034CDC();
                    player->state = 0xE;
                    setVec(player->velocity, 0.0f, 0.0f, 0.0f);
                    copyMtx(player->climbMtx, out);
                    lbl_8026BEEC = i1;
                    lbl_8026BEF0 = i2;
                    break;
                }
            }
        }
        {
            if (player->dir.ch == 'd') {
                float from[3];
                float to[3];
                float delta[3];
                float joint[16];
                Hit34F90 hit;
                u8 *world = lbl_801F1094;

                fn_80158B90(actor->model, 0, joint);
                fn_80185E34(delta, &joint[12], player->offset);
                copyVec(from, actor->pos);
                fn_80185D18(from, delta);
                fn_80187210(from, player->mtx);
                copyVec(to, from);
                to[1] -= actor->height * 1.5f;
                if (fn_8006BAB8(from, to, world, &hit, 0)) {
                    Anim34F90 *fall;

                    player->mtx[13] = hit.height;
                    player->velocity[0] = player->velocity[1] = player->velocity[2] = 0.0f;
                    player->climbState = 5;
                    fall = fn_800AE1D0(actor, lbl_801BF464, 0);
                    fn_800B39CC(actor->anim, 1, fall->first, fall->last, fall->speed, 0.0f);
                    fn_8016FB30(actor->node, player->mtx, 1);
                    fn_8016FEC0(actor->node);
                    fn_80034C20(actor);
                    break;
                }
            }
        }
        if (!fn_800B3AC8(actor->anim)) {
            player->climbState = 1;
        }
        break;
    }
    case 4: {
        {
            float spin[3];
            int busy;

            fn_80186448(spin, &player->mtx[8], -lbl_8026A710 * 150.0f);
            copyVec(player->velocity, spin);
            fn_80185D18(&player->mtx[12], spin);
            busy = fn_800B3AC8(actor->anim);
            if (!busy) {
                float mtxA[16];
                float mtxB[16];
                float delta[3];
                Anim34F90 *land;
                float *info;

                fn_80158B90(actor->model, 0, mtxA);
                land = fn_800AE1D0(actor, lbl_801BE804, 0);
                info = (float *)fn_800AE1D0(actor, lbl_801BE99C, 0);
                fn_800B39CC(actor->anim, 1, (int)info[0], land->last, land->speed, 0.2f);
                fn_80158B90(actor->model, 0, mtxB);
                fn_80185E34(delta, &mtxB[12], &mtxA[12]);
                fn_8018702C(delta, player->mtx);
                fn_80185DC8(&player->mtx[12], delta);
                fn_8016FB30(actor->node, player->mtx, 1);
                fn_8016FEC0(actor->node);
                fn_80034CDC();
                fn_80028D84(actor, player);
                player->state = 5;
                player->climbState = 2;
                player->dir.all = -1;
                player->velocity[1] = 0.0f;
                player->anim344 = (int)fn_800AE1D0(actor, lbl_801BE848, 0);
                player->unk394 = 0.0f;
                player->unk364 = 0;
                player->unk368 = 0;
                player->unk370 = 0;
            }
        }
        break;
    }
    case 5: {
        {
            float spin[3];

            fn_80186448(spin, &player->mtx[8], -lbl_8026A710 * 25.0f);
            fn_80185D18(&player->mtx[12], spin);
            if (!fn_800B3AC8(actor->anim)) {
                float vel[3];
                float target[3];
                float *path;
                Anim34F90 *idle;

                path = fn_800AE6A4(actor, lbl_801BE608);
                setVec(vel, 0.1f, path[0x58 / 4], 0.1f);
                copyVec(target, &path[0x54 / 4]);
                fn_80023C8C(player, vel, target, 0, 2.0f);
                fn_80034CDC();
                player->state = 2;
                idle = fn_800AE1D0(actor, lbl_801BF47C, 0);
                fn_800B39CC(actor->anim, 2, idle->first, idle->last, idle->speed, 0.0f);
            }
        }
        break;
    }
    }
}