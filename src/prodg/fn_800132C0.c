#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { float m[16]; } Mat44;
typedef struct { int start; int end; float rate; } Anim;
typedef struct { char unk0[0x60c]; float unk60C; char unk610[4]; float unk614; } Path;
typedef struct { char unk0[0x1a]; unsigned short frames; } ClipData;
typedef struct { ClipData *data; } ClipHead;
typedef struct { char unk0[0x10]; ClipHead *head; } Clip;
typedef struct {
    char unk0[0x2c];
    int *unk2C;
    char unk30[0x18];
    Anim *walkAnim;
    char unk4C[4];
    Anim *runAnim;
    float *runSpeed;
    char unk58[0x10];
    Path *path;
    char unk6C[8];
    float radius;
    char unk78[0xc];
    float unk84;
    float turnRate;
    char unk8C[4];
    float unk90;
    char unk94[0xc];
    int state;
    char unkA4[0x91];
    unsigned char unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    V3 goal;
    V3 unk14C;
    char unk158[8];
    float heading;
    char unk164[0x10];
    int unk174;
    char unk178[0xc];
    float lastHeading;
    char unk188[0xdc];
    Clip *clip264;
    Clip *clip268;
    Clip *clip26C;
} EnemyState;
typedef struct {
    char unk0[0x10];
    unsigned short flags;
    char unk12[0x1a];
    int model;
    char unk30[0x34];
    char anim[0x80];
    V3 pos;
    char unkF0[0x10];
    EnemyState *state;
    char unk104[0x3c];
    char unk140[0x24];
    unsigned char unk164;
    unsigned char unk165;
} Enemy;
extern Enemy *lbl_8026BE9C;
extern int lbl_8026BEB4;
extern float lbl_8026A710;
extern void fn_801700B4(int, float **);
extern float fn_800131E4(Enemy *);
extern void fn_80187210(V3 *, float *);
extern void fn_8004A050(Enemy *);
extern void fn_8003F294(Path *, V3 *);
extern void fn_8003F184(Path *, int, int);
extern int fn_8003FCAC(Path *, V3 *, float);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern void fn_80040A20(Path *, V3 *, float, float, float, float);
extern void fn_80040B00(Path *, int, float, float, float, float);
extern void fn_80040B94(Path *);
extern int fn_80041FB8(Enemy *, char *, int, int, float, float);
extern int fn_800B3AC8(char *);
extern int fn_80040E00(Path *, V3 *, int);
extern int fn_8004A7D4(Enemy *, EnemyState *, Path *);
extern float fn_800419FC(float, float);
extern void fn_80049A04(Enemy *, EnemyState *);
extern void fn_800B31A8(Clip *, int, int, int, float, float);
extern float fn_80049CB4(Enemy *);
extern float fn_8000447C(float, float);
extern int fn_800B3568(Clip *);
extern void fn_8016FFF0(int, Mat44 *);
extern void fn_800049A8(Enemy *, Mat44 *, int, float);
extern int fn_80049F28(Enemy *);
extern void fn_800044D4(char *, int, int, float);
extern void fn_80050114(Enemy *, EnemyState *);
extern void fn_80186980(Mat44 *);
extern void fn_80041B04(Mat44 *, V3 *, V3 *, V3 *, float);
extern void fn_80049E20(Enemy *, Mat44 *, EnemyState *);
extern void fn_8016FB30(int, Mat44 *, int);
extern void fn_80049A88(Enemy *, EnemyState *, int);
extern float fn_80003E54(Enemy *);
extern void fn_8004A0EC(Enemy *, EnemyState *);

static inline void vecCopy(V3 *d, V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void playAnim(Enemy *obj, Anim *a)
{
    fn_800B39CC(obj->anim, 2, a->start, a->end, a->rate, 0.2f);
}

void fn_800132C0(Enemy *obj)
{
    V3 target;
    Mat44 mtx;
    V3 pos;
    float *node;
    EnemyState *s = obj->state;
    int behind;
    int moving;

    fn_801700B4(lbl_8026BE9C->model, &node);
    vecCopy(&target, &lbl_8026BE9C->pos);
    behind = fn_800131E4(obj) >= 0.707f;
    if (!behind) {
        target.z += s->radius * 2.0f;
    }
    moving = 0;
    fn_80187210(&target, node);
    switch (s->state) {
    case 0x65:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x63;
            break;
        }
        fn_8003F294(s->path, &s->goal);
        fn_8003F184(s->path, 1, behind ^ 1);
        s->lastHeading = s->heading;
        if (!fn_8003FCAC(s->path, &target, s->radius)) {
            playAnim(obj, s->runAnim);
            fn_80040A20(s->path, &target, *s->runSpeed, lbl_8026A710, s->turnRate, 0.5f);
            s->state = 0x66;
        } else {
            fn_8004A050(obj);
            playAnim(obj, s->walkAnim);
            s->state = 0x64;
        }
        break;
    case 0x66: {
        int hit;
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x63;
            break;
        }
        hit = fn_80041FB8(obj, s->unk6C, 1, 0, s->unk90, s->unk84);
        moving = 1;
        if (!fn_800B3AC8(obj->anim)) {
            playAnim(obj, s->runAnim);
        }
        if (fn_80040E00(s->path, &s->goal, 0)) {
            if ((hit & 4) && behind) {
                s->state = 0x67;
                break;
            }
            if (lbl_8026BE9C->unk165 || !(hit & 0x20)) {
                fn_8004A050(obj);
                s->state = 0x63;
            }
        }
        switch (fn_8004A7D4(obj, s, s->path)) {
        case 1:
        case 2:
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, behind ^ 1);
            if (!fn_8003FCAC(s->path, &target, s->radius)) {
                fn_80040A20(s->path, &target, *s->runSpeed, lbl_8026A710, s->turnRate, 0.5f);
            } else {
                fn_8004A050(obj);
                s->state = 0x63;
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
    case 0x67:
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x63;
            break;
        }
        fn_800B31A8(s->clip268, 1, 10, 0xffff, 40.0f, 0.2f);
        s->state = 0x68;
        break;
    case 0x68: {
        float want, diff;
        if (lbl_8026BEB4) {
            fn_8004A050(obj);
            s->state = 0x63;
            break;
        }
        want = fn_80049CB4(obj);
        diff = fn_8000447C(s->heading, want);
        if (diff > 0.1f) {
            s->heading += 0.1f;
        } else if (diff < -0.1f) {
            s->heading -= 0.1f;
        } else {
            s->heading = want;
        }
        if (!fn_800B3568(s->clip268)) {
            if ((fn_80041FB8(obj, s->unk6C, 1, 0, s->unk90, s->unk84) & 4) && behind) {
                s->state = 0x67;
                break;
            }
            playAnim(obj, s->runAnim);
            fn_80040B94(s->path);
            s->state = 0x66;
        } else {
            fn_8016FFF0(obj->model, &mtx);
            fn_800049A8(obj, &mtx, *s->unk2C, 15.0f);
        }
        break;
    }
    case 0x6d:
        if (!fn_800B3568(s->clip264)) {
            obj->unk165 = 0;
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, behind ^ 1);
            s->lastHeading = s->heading;
            if (fn_80049F28(obj)) {
                if (!fn_8003FCAC(s->path, &target, s->radius)) {
                    playAnim(obj, s->runAnim);
                    fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 0.0f);
                    s->state = 0x66;
                    break;
                }
                fn_8004A050(obj);
            }
            playAnim(obj, s->walkAnim);
            s->state = 0x63;
        }
        break;
    case 0x81:
        obj->flags |= 0x80;
        fn_800B31A8(s->clip26C, 1, 0, 0xffff, 24.0f, 0.2f);
        fn_800044D4(obj->unk140, 0, 0, s->clip26C->head->data->frames / 24.0f);
        s->state = 0x82;
        break;
    default:
        fn_80050114(obj, s);
        break;
    }
    if (s->state >= 0x65 && s->state <= 0x68) {
        fn_80186980(&mtx);
        vecCopy(&pos, &obj->pos);
        pos.y = 0.0f;
        fn_80041B04(&mtx, &pos, &s->goal, &s->unk14C, s->heading);
        fn_80049E20(obj, &mtx, s);
        fn_8016FB30(obj->model, &mtx, 1);
        if (s->unk174) {
            fn_80049A88(obj, s, moving);
        }
        if (obj->unk164) {
            if (fn_80003E54(obj) >= 0.00001) {
                fn_8004A0EC(obj, s);
            } else {
                obj->unk164 = 0;
            }
            if (s->state != 0x81) {
                s->state = 0x6d;
                fn_800B31A8(s->clip264, 1, 0, 0xffff, 24.0f, 0.0f);
                fn_800044D4(obj->unk140, 1, 1, s->clip264->head->data->frames / 24.0f);
            }
        }
    }
}
