#include "common.h"

typedef struct {
    float m[4][4];
} Mtx_103644;

typedef struct {
    char pad0[0x20];
    unsigned short flags;
} Part_103644;

typedef struct {
    char pad0[0xC];
    int type;
} Hitter_103644;

typedef struct {
    char pad0[0x24];
    unsigned char hit;
    unsigned char cooling;
} Hit_103644;

typedef struct {
    char pad0[0x2C];
    void *model;
} Obj_103644;

typedef struct {
    char pad0[0x40];
    int state;
    char pad44[0x2C4 - 0x44];
    Obj_103644 **cars;
    char pad2C8[0xB08 - 0x2C8];
    int xB08;
    char padB0C[0xB7C - 0xB0C];
    float maxSpeed;
    float speed;
    char padB84[4];
    Hitter_103644 *hitter;
    int stage;
    Part_103644 *part0;
    Part_103644 *part1;
    Part_103644 *part2;
    Part_103644 *part3;
    float timer;
    char *engine;
} Train_103644;

typedef struct {
    char pad0[0x100];
    Train_103644 *data;
} Boss_103644;

extern float lbl_8026A710;
extern Obj_103644 *lbl_8026BE9C;
extern int lbl_8026BF2C;
extern float lbl_8026C434;
extern int lbl_8026C73C;
extern Boss_103644 *fn_800AE5E0(const char *);
extern void fn_80103534(void);
extern void fn_801011BC(void);
extern void *fn_80129684(const char *);
extern void fn_80128CEC(void *, int);
extern void fn_8016FFF0(void *, Mtx_103644 *);
extern void fn_800854D4(float *);
extern void fn_800044D4(void *, int, int, float);
extern void fn_80100B5C(Boss_103644 *);
extern void fn_80102160(Boss_103644 *, Train_103644 *);
extern void fn_8012F8AC(int, int, int);
extern void fn_800CC738(void);
extern void fn_80101470(Boss_103644 *, Train_103644 *);
extern void fn_801700B4(void *, float **);
extern void fn_80101304(Boss_103644 *, Train_103644 *);
extern void fn_80102C70(Boss_103644 *, Train_103644 *);
extern void fn_8010303C(Train_103644 *);
extern void fn_80102C64(Train_103644 *);
extern void fn_80103200(Train_103644 *);

void fn_80103644(void) {
    Boss_103644 *boss = fn_800AE5E0("trainboss");
    Train_103644 *train = boss->data;

    fn_80103534();
    fn_801011BC();
    switch (train->state) {
    case 0:
        break;
    case 1: {
        Hit_103644 *hit;

        if (train->speed < train->maxSpeed) {
            train->speed += lbl_8026A710 * 75.0f;
        }
        hit = (Hit_103644 *)(train->engine + 0x140);
        if (hit->cooling) {
            hit->hit = 0;
            train->timer += lbl_8026A710;
            if (train->timer > 1.0f) {
                hit->cooling = 0;
            }
        }
        if (hit->hit) {
            void *snd = fn_80129684("trainboss.engine.hitfunnel");
            Mtx_103644 mtx;

            hit->hit = 0;
            switch (train->stage) {
            case 3:
                train->part0->flags |= 1;
                train->part1->flags -= 1;
                train->stage = 0;
                fn_80128CEC(snd, 0);
                train->part0->flags |= 1;
                train->part1->flags |= 1;
                train->part2->flags |= 1;
                train->part3->flags &= ~1;
                train->state = 2;
                break;
            case 2:
                train->part1->flags |= 1;
                train->part2->flags -= 1;
                train->stage = 1;
                fn_80128CEC(snd, 0);
                break;
            case 1:
                train->part2->flags |= 1;
                train->part3->flags -= 1;
                train->stage = 0;
                fn_80128CEC(snd, 0);
                break;
            case 0:
                train->part3->flags |= 1;
                train->state = 2;
                fn_80128CEC(snd, 0);
                break;
            }
            fn_8016FFF0(train->part0, &mtx);
            fn_800854D4(mtx.m[3]);
            fn_800044D4(hit, 0, 0, -1.0f);
            train->timer = 0.0f;
        }
        if (train->hitter != 0 && train->hitter->type == 5 && (int *)train->hitter != &train->xB08) {
            train->state = 0;
            fn_80100B5C(boss);
        }
        fn_80102160(boss, train);
        break;
    }
    case 2:
        train->state = 3;
    case 3:
        train->speed -= lbl_8026A710 * 100.0f;
        if (train->speed < 0.0f) {
            train->speed = 0.0f;
            train->state = 4;
            fn_8012F8AC(lbl_8026C73C, lbl_8026BF2C, 0);
            fn_800CC738();
        }
        break;
    case 4:
        break;
    }
    if (train->state == 1 || train->state == 3) {
        float *mine;
        float *theirs;

        fn_80101470(boss, train);
        fn_801700B4((*train->cars)->model, &mine);
        fn_801700B4(lbl_8026BE9C->model, &theirs);
        if (lbl_8026C434 - mine[14] > 6400.0f) {
            fn_80101304(boss, train);
        }
        fn_80102C70(boss, train);
    }
    fn_8010303C(train);
    fn_80102C64(train);
    fn_80103200(train);
}
