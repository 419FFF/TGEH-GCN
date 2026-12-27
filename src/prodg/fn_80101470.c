#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { float m[16]; } Mat44;
typedef struct { char unk0[0x38]; float y; } Node;
typedef struct { char unk0[0xc]; int state; Node *node; char unk14[8]; float pos; char unk20[0xc]; float vel; float timer; char unk34[0x40]; } Link;
typedef struct { char unk0[0x2e0]; Link seg[19]; char unkB7C[4]; float speed; char unkB84[4]; int attached; } Chain;
typedef struct { char unk0[0x10]; char *unk10; } Ref;
typedef struct { char unk0[0x2c]; int unk2C; } Obj;
extern int lbl_8026BEC0;
extern int lbl_8026C454;
extern Obj *lbl_8026BE9C;
extern float lbl_8026A710;
extern int fn_8010140C(Chain *, int);
extern void fn_801700B4(int, float **);
extern void fn_80187334(V3 *, float *);
extern void fn_80187210(V3 *, float *);
extern void fn_8016FFF0(int, Mat44 *);
extern void fn_8016FB30(int, Mat44 *, int);
extern void fn_80100B60(Chain *, Link *);
extern void fn_80100AA4(void);
extern void fn_80100824(int);
extern void fn_80100978(void);
static inline void getTrans(V3 *v, float *p) { v->x = p[0]; v->y = p[1]; v->z = p[2]; }
static inline void setTrans(Mat44 *m, V3 *v) { m->m[12] = v->x; m->m[13] = v->y; m->m[14] = v->z; }

void fn_80101470(int arg, Chain *c)
{
    V3 vec;
    Mat44 mat;
    float *from;
    float *m;
    float *m2;
    Obj *cur = 0;
    int obj;
    int i;
    float speed;
    float sum;

    if (lbl_8026BEC0 != 0) {
        Ref *ref = (Ref *)fn_8010140C(c, lbl_8026BEC0);
        if (ref != 0) {
            cur = (Obj *)ref->unk10;
        }
    } else {
        if (c->attached != 0) {
            cur = (Obj *)((Ref *)c->attached)->unk10;
        }
    }
    obj = fn_8010140C(c, (int)cur);
    lbl_8026C454 = obj;
    if (obj != 0) {
        fn_801700B4(cur->unk2C, &from);
        fn_801700B4(lbl_8026BE9C->unk2C, &m);
        getTrans(&vec, &m[12]);
        fn_80187334(&vec, from);
        c->attached = obj;
    }
    speed = c->speed;
    c->seg[18].vel = speed;
    c->seg[18].pos = lbl_8026A710 * speed + c->seg[18].pos;
    sum = 0.0f;
    fn_80100B60(c, &c->seg[18]);
    i = 17;
    do {
        sum += c->seg[i + 1].node->y;
        sum += c->seg[i].node->y;
        switch (c->seg[i].state) {
        case 0:
            c->seg[i].state = 1;
        case 1:
            c->seg[i].vel = speed;
            c->seg[i].pos = c->seg[18].pos - sum;
            break;
        case 2:
            c->seg[i].state = 3;
            c->seg[i].timer = 0.0f;
        case 3:
            c->seg[i].timer += lbl_8026A710;
            c->seg[i].pos = c->seg[18].pos - sum;
            if (c->seg[i].timer > 7.0f) {
                c->seg[i].state = 4;
            }
            break;
        case 4:
            c->seg[i].pos = c->seg[i].vel * lbl_8026A710 + c->seg[i].pos;
            c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * lbl_8026A710;
            if (c->seg[i].vel < 0.0f) {
                c->seg[i].vel = 0.0f;
                c->seg[i].state = 5;
            }
            break;
        case 5:
            c->seg[i].pos = c->seg[i].vel * lbl_8026A710 + c->seg[i].pos;
            c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * lbl_8026A710;
            if (c->seg[i].vel < 0.0f) {
                c->seg[i].vel = 0.0f;
            }
            break;
        }
        fn_80100B60(c, &c->seg[i]);
    } while (i-- != 0);
    if (cur != 0) {
        fn_801700B4(cur->unk2C, &m2);
        fn_80187210(&vec, m2);
        fn_8016FFF0(lbl_8026BE9C->unk2C, &mat);
        setTrans(&mat, &vec);
        fn_8016FB30(lbl_8026BE9C->unk2C, &mat, 0);
    }
    fn_80100AA4();
    fn_80100824(arg);
    fn_80100978();
}
