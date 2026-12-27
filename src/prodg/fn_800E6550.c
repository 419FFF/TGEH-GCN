#include "common.h"

typedef struct { float x, y, z, w; } QVec;
typedef struct { float m[4][4]; } QMtx;
typedef struct { float x, y, z; } V3;
typedef struct {
    V3 *nodeA;
    char pad4[8];
    V3 *nodeB;
    char pad10[4];
    V3 up;
    char pad20[4];
    QMtx matA;
    QMtx matB;
    float angle;
    char padA8[8];
} Link;
typedef struct { char pad0[0x2C]; void *model; } Owner;
typedef struct {
    Owner *owner;
    char pad4[0x11C];
    Link link[36];
} Rope;
extern Rope lbl_80218E2C;
extern int lbl_80218E30[];
extern V3 lbl_801E1E8C;
extern float lbl_8026A710;
extern int lbl_8026A980;
extern float lbl_8026A990;
extern int lbl_8026A994;
extern int lbl_8026A998;
extern float lbl_8026A99C;
extern int fn_80129604(int, const char *);
extern void fn_80128CEC(int, int);
extern void fn_8016FFF0(void *, QMtx *);
extern void fn_80186FB0(QVec *, V3 *, QMtx *);
extern void fn_80187210(QVec *, QMtx *);
extern void fn_80185D60(QVec *, QVec *, QVec *);
extern void fn_801863D0(QVec *, float);
extern void fn_80069614(QMtx *, QVec *, QVec *);
extern void fn_8016FB30(void *, QMtx *, int);
extern char lbl_801CBBA4[];

static inline void qcopy(QVec *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void vcopy(V3 *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void mcopy(QMtx *d, QMtx *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void fn_800E6550(void) {
    QMtx world;
    QVec axis;
    QMtx tmp;
    QVec a;
    QVec b;
    QVec mid;
    int i;
    float t;
    float angle;
    float delta;

    if (lbl_8026A994 == 0) {
        fn_80128CEC(fn_80129604(lbl_80218E30[0], lbl_801CBBA4), 0);
        lbl_8026A994 = 1;
    }
    lbl_8026A990 += lbl_8026A710;
    if (lbl_8026A990 < 0.5f) {
        t = (lbl_8026A990 - 0.0f) * 2.0f;
    } else if (lbl_8026A990 < 3.5f) {
        t = 1.0f;
    } else if (lbl_8026A990 < 4.0f) {
        if (lbl_8026A998 == 0) {
            fn_80128CEC(fn_80129604(lbl_80218E30[0], lbl_801CBBA4), 0);
            lbl_8026A998 = 1;
        }
        t = 1.0f - (lbl_8026A990 - 3.5f) * 2.0f;
    } else {
        t = 0.0f;
        lbl_8026A980 = 1;
    }
    angle = t * 3.1415927f;
    delta = angle - lbl_8026A99C;
    lbl_8026A99C = angle;

    for (i = 0; i < 36; i++) {
        Link *e = &lbl_80218E2C.link[i];
        fn_8016FFF0(lbl_80218E2C.link[i].nodeA, &lbl_80218E2C.link[i].matA);
        fn_8016FFF0(lbl_80218E2C.link[i].nodeB, &lbl_80218E2C.link[i].matB);
        e->angle = delta;
        vcopy(&lbl_80218E2C.link[i].up, &lbl_801E1E8C);
        fn_8016FFF0(lbl_80218E2C.owner->model, &world);
        fn_80186FB0(&axis, &e->up, &world);
        qcopy(&a, e->nodeA);
        qcopy(&b, e->nodeB);
        fn_80187210(&a, &e->matA);
        fn_80187210(&b, &e->matB);
        fn_80185D60(&mid, &a, &b);
        fn_801863D0(&mid, 0.5f);
        mcopy(&tmp, &e->matA);
        axis.w = e->angle;
        fn_80069614(&tmp, &axis, &mid);
        fn_8016FB30(e->nodeA, &tmp, 0);
        mcopy(&tmp, &e->matB);
        axis.w = e->angle;
        fn_80069614(&tmp, &axis, &mid);
        fn_8016FB30(e->nodeB, &tmp, 0);
    }
}
