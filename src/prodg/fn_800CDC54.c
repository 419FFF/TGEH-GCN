#include "common.h"

typedef struct { float x, y, z; } DC54Vec;
typedef struct {
    DC54Vec right;
    float w0;
    DC54Vec up;
    float w1;
    DC54Vec at;
    float w2;
    DC54Vec pos;
    float w3;
} DC54Mat;

typedef struct { char pad[0x2C]; int model; } DC54Obj;

typedef struct {
    DC54Obj *actor;
    void *model;
    DC54Mat mat;
} DC54Sub;

typedef struct {
    char pad0[0x16B4];
    DC54Sub sub;
    char pad16FC[0x173C - 0x16B4 - sizeof(DC54Sub)];
    int done;
} DC54Game;

extern DC54Game *lbl_8026C2BC;
extern void fn_80185E34(DC54Vec *out, void *a, void *b);
extern void fn_8018702C(DC54Vec *v, DC54Mat *m);
extern void fn_80185D18(DC54Vec *v, void *a);
extern void fn_800F0988(DC54Mat *m, int a);
extern DC54Obj *fn_800ADFD8(const char *name);
extern void fn_8016FFF0(int a, DC54Mat *m);
extern void fn_8016FB30(void *a, DC54Mat *m, int b);
extern void fn_8016FEC0(void *a);
extern void fn_800056D4(DC54Obj *o, int a);

void fn_800CDC54(char *param)
{
    DC54Game *g = lbl_8026C2BC;
    DC54Vec vec;
    DC54Mat mat;
    DC54Mat *src;
    DC54Mat *dst;
    DC54Vec *pos;
    DC54Vec *v;
    DC54Sub *s;

    fn_80185E34(&vec, param + 0xC0, param + 0x78);
    src = (DC54Mat *)(param + 8);
    fn_8018702C(&vec, src);
    fn_80185D18(&vec, param + 0x38);
    dst = &g->sub.mat;
    g->sub.mat.right.x = src->right.x;
    dst->right.y = src->right.y;
    dst->right.z = src->right.z;
    dst->up.x = src->up.x;
    dst->up.y = src->up.y;
    dst->up.z = src->up.z;
    dst->at.x = src->at.x;
    dst->at.y = src->at.y;
    dst->at.z = src->at.z;
    v = &vec;
    pos = &g->sub.mat.pos;
    g->sub.mat.pos.x = v->x;
    pos->y = v->y;
    pos->z = v->z;
    fn_800F0988(dst, g->sub.actor->model);
    s = &g->sub;
    fn_8016FFF0(fn_800ADFD8("TotemYakko")->model, &mat);
    mat.pos.x += mat.at.x * 200.0f;
    mat.pos.y += 150.0f;
    mat.pos.z += mat.at.z * 200.0f;
    *dst = mat;
    fn_800F0988(&s->mat, s->actor->model);
    fn_8016FB30(s->model, &mat, 0);
    fn_8016FEC0(s->model);
    fn_800056D4(s->actor, 0x2F);
    g->done = 1;
}
