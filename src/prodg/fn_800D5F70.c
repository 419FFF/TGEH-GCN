#include "common.h"

typedef struct { float x, y, z; } ShotVec;
typedef struct { float m[12]; ShotVec pos; float w; } ShotMtx;
typedef struct {
    int state;
    char pad04[0x18];
    float y;
    float time;
    ShotVec velocity;
    char index;
} ShotState;
typedef struct {
    char pad00[0x2C];
    void *node;
    char pad30[0xE4 - 0x30];
    ShotVec pos;
    float unkF0;
    float unkF4;
    float radius;
    char padFC[4];
    ShotState shot;
} ShotObj;
typedef struct {
    int unk0;
    ShotObj *objs[62];
    int level;
    char pad100[0x380];
    float speeds[4];
    signed char speed;
} ShotList;
typedef struct {
    char pad00[0x2C];
    void *node;
    char pad30[0xE4 - 0x30];
    ShotVec pos;
    float unkF0;
    float unkF4;
    float radius;
    char padFC[4];
    ShotList *list;
} ShotOwner;
extern ShotOwner *lbl_8026C324;
extern ShotOwner *lbl_8026BE9C;
extern void fn_800AED80(ShotObj *);
extern void fn_8016FFF0(void *, ShotMtx *);
extern void fn_80187210(ShotVec *, ShotMtx *);
extern void fn_8018702C(ShotVec *, ShotMtx *);
extern void fn_80185DC8(ShotVec *, ShotVec *);
extern void fn_80185E34(ShotVec *, ShotVec *, ShotVec *);
extern float fn_8018597C(float, float);
extern void fn_801878C8(ShotMtx *, float, float, float);
extern void fn_8016FB30(void *, ShotMtx *, int);
extern void fn_8016FEC0(void *);
extern float fn_80186070(ShotVec *);
extern void fn_80186948(ShotMtx *);
extern void fn_80186174(ShotVec *);
extern void fn_80186448(ShotVec *, ShotVec *, float);
extern float *fn_800AE1D0(ShotObj *, const char *, int);

void fn_800D5F70(char param_1, float param_2)
{
    ShotMtx m;
    ShotMtx playerMatrix;
    ShotMtx rot;
    ShotVec dir;
    ShotVec a;
    ShotVec b;
    ShotList **owner = &lbl_8026C324->list;
    ShotList *list = *owner;
    ShotState *s = 0;
    int i;
    inline void copyVec(ShotVec *d, ShotVec *src) { d->x = src->x; d->y = src->y; d->z = src->z; }

    for (i = 15; i < 60; i++) {
        if (list->objs[i]->shot.state == 0) {
            s = &list->objs[i]->shot;
            break;
        }
    }
    if (s != 0) {
        float ang = ((float)param_1 * 90.0f / 15.0f - 45.0f) / 57.295776f;
        float *damage;

        ang += param_2;
        fn_800AED80(list->objs[i]);
        fn_8016FFF0(lbl_8026C324->node, &m);
        copyVec(&a, &lbl_8026C324->pos);
        a.z += lbl_8026C324->radius * 2.0f;
        fn_80187210(&a, &m);
        copyVec(&b, &list->objs[i]->pos);
        copyVec(&m.pos, &a);
        fn_8018702C(&b, &m);
        fn_80185DC8(&m.pos, &b);
        fn_8016FFF0(lbl_8026BE9C->node, &playerMatrix);
        m.pos.y += -30.0f;
        playerMatrix.pos.y = m.pos.y;
        fn_80185E34(&dir, &playerMatrix.pos, &m.pos);
        if (dir.z != 0.0f) {
            fn_801878C8(&m, 0.0f, ang + fn_8018597C(dir.x, dir.z), 0.0f);
        } else {
            fn_801878C8(&m, 0.0f, ang, 0.0f);
        }
        fn_8016FB30(list->objs[i]->node, &m, 0);
        fn_8016FEC0(list->objs[i]->node);
        if (fn_80186070(&dir) > 50.0f) {
            fn_80186070(&dir);
        }
        fn_80186948(&rot);
        fn_801878C8(&rot, 0.0f, ang, 0.0f);
        fn_8018702C(&dir, &rot);
        fn_80186174(&dir);
        fn_80186448(&s->velocity, &dir, (*owner)->speeds[(*owner)->speed]);
        s->y = m.pos.y;
        s->state = 13;
        s->time = (float)param_1 * 6.2831855f / 15.0f;
        damage = fn_800AE1D0(list->objs[i], "CollideDamage", 0);
        if (list->level >= 3) {
            *damage = 1.0f;
        } else {
            *damage = 0.0f;
        }
        s->index = param_1;
    }
}
