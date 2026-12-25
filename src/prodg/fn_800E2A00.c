#include "common.h"

typedef struct { f32 x, y, z; } VecE2A00;
typedef struct { u8 pad0[0x2C]; void *node; } ObjE2A00;
typedef struct {
    int id[2];
    f32 mtx[2][4][4];
} PairE2A00;
typedef struct {
    u8 pad0[8];
    ObjE2A00 *objs[143];
    int count;
    int current;
    u8 pad24C[0x290 - 0x24C];
    PairE2A00 pair[2];
    int twoPairs;
    f32 chance;
    u8 pad3A8[0x3B8 - 0x3A8];
    VecE2A00 dir[2];
    VecE2A00 side;
    f32 pos;
    f32 end;
    f32 start;
    int total;
    int time;
} StateE2A00;
extern StateE2A00 lbl_80218A30;
extern int lbl_80218CC4[];
extern f32 fn_80185B2C(void);
extern int fn_80185B68(void);
extern void fn_800E29EC(int *, int *);
extern void fn_8016FFF0(void *, void *);
extern void fn_80186508(VecE2A00 *, VecE2A00 *, VecE2A00 *);
extern void fn_80186174(VecE2A00 *);
extern void *fn_80129604(void *, const char *);
extern void fn_80128CEC(void *, int);

void fn_800E2A00(void) {
    int i;

    if (fn_80185B2C() < lbl_80218A30.chance)
        lbl_80218A30.twoPairs = 1;
    else
        lbl_80218A30.twoPairs = 0;

    do {
        lbl_80218A30.pair[0].id[0] = (fn_80185B68() & 0x7FFF) % lbl_80218A30.count;
        lbl_80218A30.pair[0].id[1] = (fn_80185B68() & 0x7FFF) % lbl_80218A30.count;
    } while (lbl_80218A30.pair[0].id[0] == lbl_80218A30.pair[0].id[1]);

    if (lbl_80218A30.twoPairs) {
        do {
            lbl_80218A30.pair[1].id[0] = (fn_80185B68() & 0x7FFF) % lbl_80218A30.count;
        } while (lbl_80218A30.pair[0].id[0] == lbl_80218A30.pair[1].id[0]
                 || lbl_80218A30.pair[0].id[1] == lbl_80218A30.pair[1].id[0]);
        do {
            lbl_80218A30.pair[1].id[1] = (fn_80185B68() & 0x7FFF) % lbl_80218A30.count;
        } while (lbl_80218A30.pair[0].id[0] == lbl_80218A30.pair[1].id[1]
                 || lbl_80218A30.pair[0].id[1] == lbl_80218A30.pair[1].id[1]
                 || lbl_80218A30.pair[1].id[0] == lbl_80218A30.pair[1].id[1]);

        for (i = 0; i < 4; i++) {
            if (lbl_80218A30.pair[0].id[0] > lbl_80218A30.pair[0].id[1])
                fn_800E29EC(&lbl_80218A30.pair[0].id[0], &lbl_80218A30.pair[0].id[1]);
            if (lbl_80218A30.pair[0].id[0] > lbl_80218A30.pair[1].id[0])
                fn_800E29EC(&lbl_80218A30.pair[0].id[0], &lbl_80218A30.pair[1].id[0]);
            if (lbl_80218A30.pair[0].id[0] > lbl_80218A30.pair[1].id[1])
                fn_800E29EC(&lbl_80218A30.pair[0].id[0], &lbl_80218A30.pair[1].id[1]);
            if (lbl_80218A30.pair[0].id[1] > lbl_80218A30.pair[0].id[0])
                fn_800E29EC(&lbl_80218A30.pair[0].id[1], &lbl_80218A30.pair[0].id[0]);
            if (lbl_80218A30.pair[0].id[1] > lbl_80218A30.pair[1].id[0])
                fn_800E29EC(&lbl_80218A30.pair[0].id[1], &lbl_80218A30.pair[1].id[0]);
            if (lbl_80218A30.pair[0].id[1] > lbl_80218A30.pair[1].id[1])
                fn_800E29EC(&lbl_80218A30.pair[0].id[1], &lbl_80218A30.pair[1].id[1]);
            if (lbl_80218A30.pair[1].id[0] > lbl_80218A30.pair[0].id[0])
                fn_800E29EC(&lbl_80218A30.pair[1].id[0], &lbl_80218A30.pair[0].id[0]);
            if (lbl_80218A30.pair[1].id[0] > lbl_80218A30.pair[0].id[1])
                fn_800E29EC(&lbl_80218A30.pair[1].id[0], &lbl_80218A30.pair[0].id[1]);
            if (lbl_80218A30.pair[1].id[0] > lbl_80218A30.pair[1].id[1])
                fn_800E29EC(&lbl_80218A30.pair[1].id[0], &lbl_80218A30.pair[1].id[1]);
            if (lbl_80218A30.pair[1].id[1] > lbl_80218A30.pair[0].id[0])
                fn_800E29EC(&lbl_80218A30.pair[1].id[1], &lbl_80218A30.pair[0].id[0]);
            if (lbl_80218A30.pair[1].id[1] > lbl_80218A30.pair[0].id[1])
                fn_800E29EC(&lbl_80218A30.pair[1].id[1], &lbl_80218A30.pair[0].id[1]);
            if (lbl_80218A30.pair[1].id[1] > lbl_80218A30.pair[1].id[0])
                fn_800E29EC(&lbl_80218A30.pair[1].id[1], &lbl_80218A30.pair[1].id[0]);
        }

        if (fn_80185B68() & 1)
            fn_800E29EC(&lbl_80218CC4[0], &lbl_80218CC4[33]);
    }

    fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.pair[0].id[0]]->node, lbl_80218A30.pair[0].mtx[0]);
    fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.pair[0].id[1]]->node, lbl_80218A30.pair[0].mtx[1]);
    lbl_80218A30.dir[0].x = lbl_80218A30.pair[0].mtx[0][3][0] - lbl_80218A30.pair[0].mtx[1][3][0];
    lbl_80218A30.dir[0].y = lbl_80218A30.pair[0].mtx[0][3][1] - lbl_80218A30.pair[0].mtx[1][3][1];
    lbl_80218A30.dir[0].z = lbl_80218A30.pair[0].mtx[0][3][2] - lbl_80218A30.pair[0].mtx[1][3][2];

    if (lbl_80218A30.twoPairs) {
        fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.pair[1].id[0]]->node, lbl_80218A30.pair[1].mtx[0]);
        fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.pair[1].id[1]]->node, lbl_80218A30.pair[1].mtx[1]);
        lbl_80218A30.dir[1].x = lbl_80218A30.pair[1].mtx[0][3][0] - lbl_80218A30.pair[1].mtx[1][3][0];
        lbl_80218A30.dir[1].y = lbl_80218A30.pair[1].mtx[0][3][1] - lbl_80218A30.pair[1].mtx[1][3][1];
        lbl_80218A30.dir[1].z = lbl_80218A30.pair[1].mtx[0][3][2] - lbl_80218A30.pair[1].mtx[1][3][2];
    }

    {
        VecE2A00 up;

        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        fn_80186508(&lbl_80218A30.side, &up, &lbl_80218A30.dir[0]);
    }
    fn_80186174(&lbl_80218A30.side);
    lbl_80218A30.pos = (lbl_80218A30.end - lbl_80218A30.start)
        * ((f32)lbl_80218A30.time / (f32)lbl_80218A30.total) + lbl_80218A30.start;
    fn_80128CEC(fn_80129604(lbl_80218A30.objs[lbl_80218A30.current], "SFX_Switch"), 1);
}
