#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { float m[16]; } Mat44;
typedef struct { int start; int end; float rate; } Anim;
typedef struct { char unk0[0x604]; float unk604; char unk608[4]; float unk60C; char unk610[4]; float unk614; } Path;
typedef struct {
    char unk0[4];
    Anim *idleAnim;
    char unk8[0x40];
    Anim *walkAnim;
    float *runSpeed;
    char unk50[0x18];
    Path *path;
    char unk6C[0xc];
    float waitRange;
    float waitMin;
    char unk80[8];
    float turnRate;
    char unk8C[0x14];
    int state;
    int unkA4;
    char unkA8[0x8d];
    unsigned char unk135;
    char unk136[2];
    float unk138;
    char unk13C[4];
    V3 goal;
    V3 unk14C;
    float timer;
    float wait;
    float heading;
} EnemyState;
typedef struct {
    char unk0[0x10];
    unsigned short flags;
    char unk12[0x1a];
    int model;
    char unk30[0x34];
    char anim[0x80];
    V3 pos;
    char unkF0[0x74];
    unsigned char unk164;
} Enemy;
extern float lbl_8026A710;
extern float fn_80185B2C(void);
extern unsigned int fn_80185B68(void);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern int fn_800B3AC8(char *);
extern void fn_8003F294(Path *, V3 *);
extern void fn_8003F24C(Path *, V3 *);
extern void fn_8003F184(Path *, int, int);
extern int fn_800400D0(Path *, V3 *);
extern void fn_80040B00(Path *, int, float, float, float, float);
extern int fn_80040E00(Path *, V3 *, int);
extern void fn_80040B94(Path *);
extern int fn_8004A8A4(Enemy *, EnemyState *, int);
extern int fn_8004A7D4(Enemy *, EnemyState *, Path *);
extern float fn_800419FC(float, float);
extern void fn_80049A04(Enemy *, EnemyState *);
extern float fn_8000447C(float, float);
extern void fn_801700B4(int, char **);
extern int fn_8003F4F4(Path *, int *, V3 *, char *, int, float, float, float);
extern void fn_8004AF48(Enemy *, EnemyState *);
extern void fn_8004B018(Enemy *, EnemyState *);
extern void fn_8004B084(Enemy *, EnemyState *);
extern int fn_8004A5DC(Enemy *, EnemyState *);
extern void fn_80186980(Mat44 *);
extern void fn_80041B04(Mat44 *, V3 *, V3 *, V3 *, float);
extern void fn_80049E20(Enemy *, Mat44 *, EnemyState *);
extern void fn_8016FB30(int, Mat44 *, int);
extern void fn_8004A0EC(Enemy *, EnemyState *);

static inline void vecCopy(V3 *d, V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void playAnim(Enemy *obj, Anim *a, float blend)
{
    fn_800B39CC(obj->anim, 2, a->start, a->end, a->rate, blend);
}

void fn_8004B30C(Enemy *obj, EnemyState *s)
{
    V3 pos;
    Mat44 mtx;
    char *node;

    switch (s->state) {
    case 0x79:
        s->path->unk604 = 0.0f;
        s->timer = 0.0f;
        s->wait = s->waitRange * fn_80185B2C() + s->waitMin;
        if (!s->idleAnim) {
            s->state = 0x7c;
            playAnim(obj, s->walkAnim, 0.2f);
        } else {
            s->state = 0x7a;
            playAnim(obj, s->idleAnim, 0.2f);
            s->wait *= 0.5f;
            fn_8003F24C(s->path, &s->goal);
            fn_8003F294(s->path, &s->goal);
        }
        break;
    case 0x7a:
        if (!(obj->flags & 0x20)) {
            s->timer += lbl_8026A710;
        }
        if (s->timer >= s->wait) {
            if (!(fn_80185B68() & 1) && fn_8004A8A4(obj, s, 0)) {
                s->state = 0x7b;
            } else {
                s->state = 0x7c;
                playAnim(obj, s->walkAnim, 0.2f);
                s->timer = 0.0f;
                s->wait = s->waitRange * fn_80185B2C() + s->waitMin;
            }
        }
        break;
    case 0x7b:
        if (!fn_800B3AC8(obj->anim)) {
            if (fn_80185B68() % 3 == 0 && s->idleAnim) {
                s->state = 0x79;
            } else {
                s->state = 0x7c;
                playAnim(obj, s->walkAnim, 0.2f);
                s->path->unk604 = 0.0f;
            }
        }
        break;
    case 0x7c:
        s->path->unk604 = 0.0f;
        fn_8003F24C(s->path, &s->goal);
        fn_8003F294(s->path, &s->goal);
        fn_8003F184(s->path, 1, 0);
        if (fn_800400D0(s->path, &s->goal)) {
            break;
        }
        s->state = 0x7d;
        s->timer = 0.0f;
        s->wait = fn_80185B2C() * s->waitRange + s->waitMin;
        playAnim(obj, s->walkAnim, 0.2f);
        fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate, 10.0f);
    case 0x7d:
        s->timer += lbl_8026A710;
        if (s->timer >= s->wait && fn_80040E00(s->path, &s->goal, 0) && fn_8004A8A4(obj, s, 0)) {
            s->state = 0x7b;
            return;
        }
        if ((obj->flags & 0x20) && s->idleAnim) {
            fn_80040B94(s->path);
            s->state = 0x79;
            break;
        }
        if (!fn_800B3AC8(obj->anim)) {
            playAnim(obj, s->walkAnim, 0.2f);
        }
        switch (fn_8004A7D4(obj, s, s->path)) {
        case 2:
            fn_8003F24C(s->path, &s->goal);
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_800400D0(s->path, &s->goal)) {
                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate * 0.5f, 10.0f);
            } else {
                s->state = 0x79;
            }
            break;
        case 3:
            s->state = 0x80;
            s->unk138 = fn_800419FC(s->path->unk60C, s->path->unk614);
            break;
        }
        fn_80049A04(obj, s);
        break;
    case 0x80: {
        float d = fn_8000447C(s->heading, s->unk138);
        if (!s->unk135) {
            d *= 0.5f;
        }
        if (d > 0.16f) {
            s->heading += 0.16f;
        } else if (d < -0.16f) {
            s->heading -= 0.16f;
        } else {
            s->path->unk604 = 0.0f;
            s->state = 0x7c;
            s->heading = s->unk138;
        }
        break;
    }
    case 0x7e:
        if (!fn_800B3AC8(obj->anim)) {
            s->path->unk604 = 0.0f;
            fn_8003F24C(s->path, &s->goal);
            fn_8003F294(s->path, &s->goal);
            fn_8003F184(s->path, 1, 0);
            if (!fn_800400D0(s->path, &pos)) {
                s->path->unk604 = 0.0f;
                s->timer = 0.0f;
                s->wait = s->waitRange * fn_80185B2C() + s->waitMin;
                fn_80040B00(s->path, 0, *s->runSpeed, lbl_8026A710, s->turnRate * 0.5f, 10.0f);
                playAnim(obj, s->walkAnim, 0.2f);
                s->state = 0x7d;
            } else {
                fn_801700B4(obj->model, &node);
                if (!fn_8003F4F4(s->path, &s->unkA4, &s->goal, node + 0x20, 0, *s->runSpeed, 0.0f, s->turnRate)) {
                    s->state = 0x7f;
                    playAnim(obj, s->walkAnim, 0.2f);
                } else {
                    s->state = 0x81;
                }
            }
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
    case 0x7f:
        if (!fn_800B3AC8(obj->anim)) {
            playAnim(obj, s->walkAnim, 0.1f);
        }
        if (fn_8004A5DC(obj, s)) {
            s->state = 0x7c;
        }
        break;
    }
    fn_80186980(&mtx);
    vecCopy(&pos, &obj->pos);
    pos.y = 0.0f;
    fn_80041B04(&mtx, &pos, &s->goal, &s->unk14C, s->heading);
    fn_80049E20(obj, &mtx, s);
    fn_8016FB30(obj->model, &mtx, 1);
    if (obj->unk164) {
        fn_8004A0EC(obj, s);
    }
}
