#include "common.h"

typedef struct { float x, y, z, w; } Vec5C360;
typedef struct { float m[3][4]; Vec5C360 pos; } Mtx5C360;
typedef struct { Vec5C360 a, b, c, d; } Tri5C360;
typedef struct { char unk0[0xcc]; unsigned short flags; } Obj5C360;
typedef struct {
    Tri5C360 *tris;
    int count;
    int max;
    int stride;
    int unk10, unk14, unk18, unk1C, unk20;
    float unk24, unk28, unk2C, unk30;
} List5C360;
extern List5C360 lbl_801E84A8;
extern Vec5C360 lbl_801F1FF4;
extern Tri5C360 *lbl_8026C238;
extern unsigned int lbl_8026A434;
extern Obj5C360 **lbl_8026A430;
extern float lbl_8026B9D0;
extern void fn_80186980(Mtx5C360 *);
extern void fn_8016FFF0(Obj5C360 *, Mtx5C360 *);
extern void fn_80186E18(Mtx5C360 *, Mtx5C360 *, Mtx5C360 *);
extern void fn_8016E418(Obj5C360 *, Mtx5C360 *, Mtx5C360 *, float);
extern void fn_80185E34(Vec5C360 *, Vec5C360 *, Vec5C360 *);
extern void fn_80186508(Vec5C360 *, Vec5C360 *, Vec5C360 *);
extern void fn_80186174(Vec5C360 *);
extern float fn_80185FEC(Vec5C360 *, Vec5C360 *);
extern void fn_801863D0(Vec5C360 *, float);
extern void fn_80185DC8(Vec5C360 *, Vec5C360 *);
extern void fn_80185D18(Vec5C360 *, Vec5C360 *);
extern void fn_8005BB74(Tri5C360 **, Vec5C360 *);

static inline void copy5C360(Vec5C360 *d, Vec5C360 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void begin5C360(List5C360 *l, int stride, int max, int enable, Tri5C360 *tris)
{
    l->tris = tris;
    l->unk10 = enable;
    l->unk14 = 0;
    l->unk18 = 0;
    l->unk1C = 0;
    l->unk20 = 0;
    l->max = max;
    l->stride = stride;
    l->count = 0;
    l->unk24 = l->unk28 = l->unk2C = 0.0f;
    l->unk30 = 0.0f;
}

static inline void end5C360(List5C360 *l)
{
    l->unk10 = 0;
    l->unk14 = 0;
    l->unk18 = 0;
    l->unk1C = 0;
    l->unk20 = 0;
    l->tris = 0;
    l->max = 0;
    l->stride = 0;
    l->count = 0;
    l->unk24 = l->unk28 = l->unk2C = 0.0f;
    l->unk30 = 0.0f;
}

static inline void triNormal5C360(Vec5C360 *n, Tri5C360 *tri)
{
    Vec5C360 e1;
    Vec5C360 e2;

    fn_80185E34(&e1, &tri->b, &tri->a);
    fn_80185E34(&e2, &tri->c, &tri->a);
    fn_80186508(n, &e1, &e2);
    fn_80186174(n);
}

int fn_8005C360(void)
{
    Mtx5C360 m1;
    int moved;
    unsigned int pass;
    int changed;
    unsigned int count;
    unsigned int i;
    Tri5C360 *tris;

    fn_80186980(&m1);
    copy5C360(&m1.pos, &lbl_801F1FF4);
    moved = 0;
    pass = 0;
    do {
        changed = 0;
        begin5C360(&lbl_801E84A8, sizeof(Tri5C360), 1000, 1, lbl_8026C238);
        for (i = 0; i < lbl_8026A434; i++) {
            if (!(lbl_8026A430[i]->flags & 2)) {
                Mtx5C360 m2;
                Mtx5C360 m3;

                copy5C360(&m1.pos, &lbl_801F1FF4);
                fn_8016FFF0(lbl_8026A430[i], &m2);
                fn_80186E18(&m3, &m1, &m2);
                fn_8016E418(lbl_8026A430[i], &m3, &m2, lbl_8026B9D0);
            }
        }
        count = lbl_801E84A8.count;
        tris = lbl_801E84A8.tris;
        if (count != 0) {
            for (i = 0; i < count; i++) {
                Vec5C360 n;
                Vec5C360 v;
                float d;

                triNormal5C360(&n, &tris[i]);
                fn_80185E34(&v, &lbl_801F1FF4, &tris[i].a);
                d = fn_80185FEC(&v, &n);
                if (d < lbl_8026B9D0 && d > 0.0f) {
                    Tri5C360 *hit[18];

                    changed = 1;
                    fn_801863D0(&n, lbl_8026B9D0 + 0.01f - d);
                    moved = 1;
                    hit[0] = &tris[i];
                    fn_80185DC8(&hit[0]->a, &lbl_801F1FF4);
                    fn_80185DC8(&hit[0]->b, &lbl_801F1FF4);
                    fn_80185DC8(&hit[0]->c, &lbl_801F1FF4);
                    fn_8005BB74(hit, &v);
                    fn_80185D18(&lbl_801F1FF4, &v);
                    fn_80186174(&v);
                    fn_801863D0(&v, lbl_8026B9D0 + 0.01f);
                    fn_80185DC8(&lbl_801F1FF4, &v);
                }
            }
        }
        end5C360(&lbl_801E84A8);
    } while (count != 0 && ++pass <= 10 && changed);
    return moved;
}
