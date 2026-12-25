#include "common.h"

typedef struct {
    char pad0[0x224];
    float *frac;
    char pad228[0x2CC - 0x228];
    int snd;
    float a;
    float b;
} A9F0Obj;

typedef struct { float x, y, z; } A9F0Vec;

typedef struct {
    int unk0;
    int unk4;
    char mtx[0x2BC - 8];
    float scaleX;
    float scaleY;
    A9F0Vec pos;
    float unk2D0[3];
    float dx;
    float dy;
    float angle;
    A9F0Obj *obj;
    int active;
} A9F0Cam;

typedef struct {
    char pad0[0x98];
    A9F0Cam cam;
    char pad388[0x13D8 - 0x98 - sizeof(A9F0Cam)];
    float unk13D8;
    float unk13DC;
} A9F0Global;

typedef struct { float val; char pad[0x14]; } A9F0Axis;
typedef struct { char pad0[0x10]; A9F0Axis *axes; } A9F0Input;

extern A9F0Global lbl_80220184;
extern A9F0Input *lbl_8026BEAC;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern void fn_800B76DC(int a);
extern void fn_800FA82C(void);
extern void fn_8010B408(int a, float b, float c);
extern void fn_801863D0(A9F0Vec *v, float a);
extern void fn_800FB43C(A9F0Obj *o, float a);
extern void fn_80186948(void *m);
extern void fn_801878C8(void *m, float a, float b, float c);
extern void fn_800F0988(void *m, int a);
extern void fn_800F9E84(A9F0Cam *c);
extern void fn_800FAFA0(void);
extern void fn_800FA804(A9F0Obj *o, int a);

void fn_800FA9F0(void)
{
    A9F0Global *g = &lbl_80220184;
    A9F0Cam *c = &g->cam;
    A9F0Obj *old = c->obj;
    float amount = 1.0f;

    fn_800B76DC(1);
    fn_800FA82C();
    if (!c->active) {
        c->obj = 0;
    } else if (c->obj) {
        amount -= *c->obj->frac;
        fn_8010B408(old->snd, old->a, old->b);
    }
    c->dx = -lbl_8026BEAC->axes[lbl_8026C148].val;
    c->dy = lbl_8026BEAC->axes[lbl_8026C14C].val;
    c->pos.x += c->scaleX * amount * c->dx;
    c->pos.y += c->scaleY * amount * c->dy;
    c->pos.z = 0.0f;
    fn_801863D0(&c->pos, g->unk13D8);
    c->pos.y += g->unk13DC;
    fn_800FB43C(c->obj, c->pos.x);
    c->angle = (c->dx * 0.1f + c->angle) * 0.8f;
    if (c->angle > 0.69813174f)
        c->angle = 0.69813174f;
    else if (c->angle < -0.69813174f)
        c->angle = -0.69813174f;
    fn_80186948(c->mtx);
    fn_801878C8(c->mtx, 0.0f, c->angle, 0.0f);
    fn_800F0988(c->mtx, c->unk4);
    if (!old) {
        fn_800F9E84(c);
        fn_800FAFA0();
    } else {
        fn_800FA804(old, 0);
        fn_800F9E84(c);
        fn_800FA804(old, 2);
    }
}
