#include "common.h"

typedef struct { float x, y, z; } __attribute__((aligned(16))) V3;
typedef struct { V3 right, up, at, pos; } Mat44;
typedef struct { int start; int end; float rate; } Anim;
typedef struct {
    char unk0[4];
    int unk4;
    int unk8;
    char unkC[0x5F4];
    float unk600;
    float unk604;
    char unk608[4];
    float unk60C;
    char unk610[4];
    float unk614;
} Path;
typedef struct {
    char unk0[4];
    Anim *idleAnim;
    char unk8[0xC];
    Anim *hitAnim;
    Anim *jumpAnim;
    char unk1C[0x10];
    int *sound;
    Anim *pounceAnim;
    Anim *pounceAnim2;
    char unk38[0x10];
    Anim *restAnim;
    float *attackSpeed;
    Anim *walkAnim;
    float *runSpeed;
    char unk58[0x10];
    Path *path;
    char ranges[0xC];
    float waitRange;
    float waitMin;
    char unk80[4];
    float unk84;
    float turnRate;
    char unk8C[4];
    float unk90;
    char unk94[4];
    int unk98;
    char unk9C[4];
    int state;
    int unkA4;
    char unkA8[0x8D];
    u8 unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    float goal[3];
    float unk14C[3];
    float timer;
    float wait;
    float heading;
    float airSpeed;
    char unk168[4];
    float cooldown;
    char unk170[4];
    int unk174;
    char unk178[0xC];
    float home[3];
    float unk190[2];
    float unk198;
} Spider;
typedef struct {
    char unk0[0xC];
    char *name;
    char unk10[0x1C];
    int model;
    char unk30[0x34];
    char anim[0x80];
    float pos[3];
    char unkF0[0x74];
    u8 unk164;
    u8 unk165;
} Enemy;
typedef struct {
    char unk0[0x165];
    u8 unk165;
} Player;

extern Player *lbl_8026BE9C;
extern float lbl_8026A710;
extern float fn_80185B2C(void);
extern unsigned int fn_80185B68(void);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_800B3AC8(char *);
extern int fn_80041FB8(Enemy *, void *, int, int, float, float);
extern void fn_8004AED8(V3 *);
extern int fn_80049F28(Enemy *);
extern void fn_8003F24C(Path *, float *);
extern void fn_8003F294(Path *, float *);
extern void fn_8003F184(Path *, int, int);
extern int fn_8003FCAC(Path *, V3 *, float);
extern void fn_8004A050(Enemy *);
extern int fn_8004A8A4(Enemy *, Spider *, int);
extern int fn_8004A7D4(Enemy *, Spider *, Path *);
extern void fn_80040A20(Path *, V3 *, float, float, float, float);
extern void fn_80040B00(Path *, float *, float, float, float, float);
extern int fn_80040E00(Path *, float *, int);
extern void fn_80040B94(Path *);
extern int fn_80040ECC(int, int, float *, float *);
extern void fn_800499C8(Enemy *, Spider *);
extern float fn_800419FC(float, float);
extern float fn_8000447C(float, float);
extern int fn_8003FBA0(Path *, float *);
extern void fn_801700B4(int, char **);
extern int fn_8003F4F4(Path *, int *, float *, char *, int, float, float, float);
extern void fn_801BBBA0(const char *, ...);
extern void fn_80049A04(Enemy *, Spider *);
extern float fn_80049CB4(Enemy *);
extern void fn_8016FFF0(int, Mat44 *);
extern void fn_800049A8(Enemy *, Mat44 *, int, float);
extern void fn_80186448(float *, float *, float);
extern void fn_80185D60(float *, float *, float *);
extern void fn_8003EDEC(Enemy *, Anim *, int);
extern void fn_8004AF48(Enemy *, Spider *);
extern void fn_8004B018(Enemy *, Spider *);
extern void fn_8004B084(Enemy *, Spider *);
extern int fn_8004A5DC(Enemy *, Spider *);
extern void fn_80186980(Mat44 *);
extern void fn_80041B04(Mat44 *, V3 *, float *, float *, float);
extern void fn_80049E20(Enemy *, Mat44 *, Spider *);
extern void fn_8016FB30(int, Mat44 *, int);
extern void fn_80049A88(Enemy *, Spider *, int);
extern void fn_8004A0EC(Enemy *, Spider *);

static inline void copyVec(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void playAnim(Enemy *obj, Anim *a, int mode, float blend)
{
    fn_800B39CC(obj->anim, mode, a->start, a->end, a->rate, blend);
}

void fn_8004D020(Enemy *obj, Spider *s)
{
    V3 ground;
    Mat44 mtx;
    V3 pos;
    char *node;
    char *hand;
    int flags;
    int busy;
    int attack;

    flags = fn_80041FB8(obj, s->ranges, 0, 0, s->unk90, s->unk84);
    fn_8004AED8(&ground);
    busy = lbl_8026BE9C->unk165;
    if (s->cooldown > 0.0f)
        s->cooldown -= lbl_8026A710;
    attack = 0;
    switch (s->state) {
    case 0x11:
        s->timer = 0.0f;
        s->wait = fn_80185B2C() * s->waitRange + s->waitMin;
        s->state = 0x12;
        playAnim(obj, s->idleAnim, 2, 0.2f);
        s->path->unk604 = 0.0f;
    case 0x12:
        if ((flags & 3) && fn_80049F28(obj)) {
            fn_8003F24C(s->path, s->home);
            fn_8003F294(s->path, s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &ground, s->unk198)) {
                if (s->hitAnim)
                    s->state = 0x14;
                else
                    s->state = 0x16;
                break;
            }
            fn_8004A050(obj);
        }
        s->timer += lbl_8026A710;
        if (s->timer > s->wait && fn_8004A8A4(obj, s, flags))
            s->state = 0x13;
        break;
    case 0x13:
        if (!fn_800B3AC8(obj->anim))
            s->state = 0x11;
        if ((flags & 3) && fn_80049F28(obj)) {
            fn_8003F24C(s->path, s->home);
            fn_8003F294(s->path, s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &ground, s->unk198)) {
                if (s->hitAnim)
                    s->state = 0x14;
                else
                    s->state = 0x16;
                break;
            }
            fn_8004A050(obj);
        }
        break;
    case 0x14:
        playAnim(obj, s->hitAnim, 1, 0.2f);
        s->state = 0x15;
    case 0x15:
        if (!fn_800B3AC8(obj->anim))
            s->state = 0x16;
        break;
    case 0x16:
        playAnim(obj, s->walkAnim, 2, 0.2f);
        fn_80040A20(s->path, &ground, *s->runSpeed, lbl_8026A710, s->turnRate, 0.5f);
        s->state = 0x17;
    case 0x17: {
        int moveFlags = fn_80041FB8(obj, s->ranges, 1, 0, s->unk90, s->unk84);

        attack = 1;
        if (!fn_800B3AC8(obj->anim))
            playAnim(obj, s->walkAnim, 2, 0.0f);
        if (fn_80040E00(s->path, s->goal, 0)) {
            if (s->unk98 && s->cooldown <= 0.0f && (moveFlags & 0x40)) {
                s->state = 0x20;
                break;
            }
            if ((moveFlags & 8) && s->pounceAnim && s->path->unk604 >= 0.75f)
                s->state = 0x1e;
            if ((moveFlags & 4) && s->jumpAnim) {
                s->state = 0x18;
                break;
            }
            if (busy || !(moveFlags & 0x20)) {
                fn_800499C8(obj, s);
                fn_8004A050(obj);
                s->state = 0x1a;
            }
        }
        switch (fn_8004A7D4(obj, s, s->path)) {
        case 1:
        case 2:
            fn_8003F24C(s->path, s->home);
            fn_8003F294(s->path, s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_8003FCAC(s->path, &ground, s->unk198)) {
                fn_80040A20(s->path, &ground, *s->runSpeed, lbl_8026A710, s->turnRate, 0.5f);
            } else {
                fn_8004A050(obj);
                s->state = 0x1a;
            }
            break;
        case 3:
            s->unk138 = fn_800419FC(s->path->unk60C, s->path->unk614);
            s->unk135 = 1;
            s->state = 0x80;
            break;
        }
        fn_80049A04(obj, s);
        break;
    }
    case 0x80: {
        float d = fn_8000447C(s->heading, s->unk138);
        if (!s->unk135)
            d *= 0.5f;
        if (d > 0.16f) {
            s->heading += 0.16f;
        } else if (d < -0.16f) {
            s->heading -= 0.16f;
        } else {
            s->path->unk604 = 0.0f;
            s->heading = s->unk138;
            if (s->unk135)
                s->state = 0x16;
            else
                s->state = 0x1a;
        }
        break;
    }
    case 0x1a:
        fn_8003F24C(s->path, s->home);
        fn_8003F294(s->path, s->goal);
        fn_8003F184(s->path, 0, 0);
        if (!fn_8003FBA0(s->path, s->home)) {
            fn_80040B00(s->path, s->unk190, *s->attackSpeed, lbl_8026A710, s->turnRate, 3.40282347e38f);
            fn_800499C8(obj, s);
            s->state = 0x1b;
        } else {
            copyVec(&mtx.right.x, s->home);
            fn_8003F24C(s->path, &mtx.right.x);
            fn_8003F294(s->path, &mtx.right.x);
            fn_8003F184(s->path, 0, 0);
            fn_801700B4(obj->model, &node);
            if (fn_8003F4F4(s->path, &s->unkA4, s->goal, node + 0x20, 0, *s->attackSpeed, 0.0f, s->turnRate)) {
                fn_800499C8(obj, s);
                s->state = 0x22;
            } else {
                fn_801BBBA0("spider %s: hara-kiri", obj->name);
                s->state = 0x81;
            }
            break;
        }
    case 0x1b:
        if ((flags & 3) && fn_80049F28(obj)) {
            if (fn_80040E00(s->path, s->goal, 0)) {
                fn_8003F24C(s->path, s->home);
                fn_8003F294(s->path, s->goal);
                fn_8003F184(s->path, 1, 0);
                if (!fn_8003FCAC(s->path, &ground, s->unk198)) {
                    fn_800499C8(obj, s);
                    fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 0.0f);
                    s->state = 0x17;
                    break;
                }
            }
            fn_8004A050(obj);
        }
        switch (fn_8004A7D4(obj, s, s->path)) {
        case 2:
            s->state = 0x11;
            break;
        case 3:
            s->unk138 = fn_800419FC(s->path->unk60C, s->path->unk614);
            s->unk135 = 0;
            s->state = 0x80;
            break;
        }
        s->path->unk600 = 0.0f;
        if (!fn_800B3AC8(obj->anim))
            playAnim(obj, s->restAnim, 2, 0.2f);
        fn_80049A04(obj, s);
        break;
    case 0x18:
        playAnim(obj, s->jumpAnim, 1, 0.2f);
        s->state = 0x19;
        s->path->unk604 = 0.0f;
        break;
    case 0x19: {
        float a = fn_80049CB4(obj);
        float d = fn_8000447C(s->heading, a);

        if (d > 0.1f)
            s->heading += 0.1f;
        else if (d < -0.1f)
            s->heading -= 0.1f;
        else
            s->heading = a;
        /* the joint matrix is built in the scratch matrix, one row in */
        fn_8016FFF0(obj->model, (Mat44 *)&mtx.up);
        if (!fn_800B3AC8(obj->anim)) {
            if (flags & 4) {
                s->state = 0x18;
            } else {
                playAnim(obj, s->walkAnim, 2, 0.2f);
                s->state = 0x17;
            }
        } else if (s->sound) {
            fn_800049A8(obj, (Mat44 *)&mtx.up, *s->sound, 15.0f);
        }
        break;
    }
    case 0x1e: {
        Anim *a = s->pounceAnim;
        if (s->pounceAnim2 && (fn_80185B68() & 1))
            a = s->pounceAnim2;
        fn_800B39CC(obj->anim, 1, a->start, a->end, a->rate * s->path->unk604, 0.1f);
        s->state = 0x1f;
        if (s->path->unk604 < 0.85f)
            s->path->unk604 = 0.85f;
        s->airSpeed = *s->runSpeed * s->path->unk604;
        fn_80040B94(s->path);
        s->path->unk604 = 0.0f;
    }
    case 0x1f:
        fn_801700B4(obj->model, &hand);
        fn_80186448(&mtx.right.x, (float *)(hand + 0x20), lbl_8026A710 * s->airSpeed);
        fn_80185D60(&mtx.up.x, &mtx.right.x, s->goal);
        if (!fn_80040ECC(s->path->unk4, s->path->unk8, &mtx.up.x, &mtx.at.x)
            && fn_80040E00(s->path, &mtx.up.x, 0))
            copyVec(s->goal, &mtx.up.x);
        if (!fn_800B3AC8(obj->anim)) {
            playAnim(obj, s->walkAnim, 2, 0.1f);
            s->state = 0x17;
        }
        break;
    case 0x1c:
        if (!fn_800B3AC8(obj->anim)) {
            if (fn_80049F28(obj)) {
                fn_8003F24C(s->path, s->home);
                fn_8003F294(s->path, s->goal);
                fn_8003F184(s->path, 1, 0);
                if (!fn_8003FCAC(s->path, &ground, s->unk198)) {
                    fn_8003EDEC(obj, s->walkAnim, 1);
                    fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 0.0f);
                    s->state = 0x17;
                    break;
                }
                fn_8004A050(obj);
            }
            s->state = 0x1a;
        }
        break;
    case 0x1d:
        if (!fn_800B3AC8(obj->anim)) {
            obj->unk165 = attack;
            s->state = 0x16;
            playAnim(obj, s->idleAnim, 1, 0.2f);
        }
        break;
    case 0x81:
        fn_8004AF48(obj, s);
        break;
    case 0x82:
        fn_8004B018(obj, s);
        break;
    case 0x83:
        fn_8004B084(obj, s);
        break;
    case 0x22:
        if (!fn_800B3AC8(obj->anim))
            playAnim(obj, s->restAnim, 2, 0.1f);
        if (fn_8004A5DC(obj, s))
            s->state = 0x1a;
        break;
    }
    fn_80186980(&mtx);
    copyVec(&pos.x, obj->pos);
    pos.y = 0.0f;
    fn_80041B04(&mtx, &pos, s->goal, s->unk14C, s->heading);
    fn_80049E20(obj, &mtx, s);
    fn_8016FB30(obj->model, &mtx, 1);
    if (s->unk174)
        fn_80049A88(obj, s, attack);
    if (obj->unk164)
        fn_8004A0EC(obj, s);
}
