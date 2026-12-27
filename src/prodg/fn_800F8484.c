#include "common.h"

typedef struct {
    float x;
    float y;
} Pos_800F8484;

typedef struct {
    int unk0;
    float unk4;
    float unk8;
    float unkC;
    Pos_800F8484 last;
    float unk18;
    float samples[16];
    signed char index;
} State_800F8484;

typedef struct {
    char pad0[0x10];
    float *unk10;
} Table_800F8484;

extern int lbl_8026C148;
extern int lbl_8026C14C;
extern Table_800F8484 *lbl_8026BEAC;
extern char *lbl_8026C3D8;
extern float lbl_8026BE94;

float fn_8018597C(float, float);
float fn_800F8420(float, float);

static inline void copy(Pos_800F8484 *d, Pos_800F8484 *s)
{
    d->x = s->x;
    d->y = s->y;
}

void fn_800F8484(void)
{
    Pos_800F8484 pos;
    Pos_800F8484 *q = &pos;
    float angle;
    float sum = 0.0f;
    float rate = 0.0f;
    float avg = 0.0f;
    float diff;
    float dt;
    signed char i;
    State_800F8484 *p;

    p = (State_800F8484 *)(lbl_8026C3D8 + 0x874);
    pos.x = lbl_8026BEAC->unk10[lbl_8026C148 * 6];
    q->y = lbl_8026BEAC->unk10[lbl_8026C14C * 6];
    angle = fn_8018597C(p->last.x, p->last.y);
    diff = fn_800F8420(angle, fn_8018597C(pos.x, q->y));
    dt = lbl_8026BE94 - p->unk18;
    if (dt > 0.0f) {
        rate = diff / dt;
    }
    p->samples[p->index] = rate;
    p->index = (p->index + 1) % 16;
    for (i = 0; i < 16; i++) {
        sum += p->samples[i];
    }
    avg = sum * 0.0625f;
    copy(&p->last, &pos);
    p->unk18 = lbl_8026BE94;
    p->unk4 = avg;
    p->unk8 = avg * 0.02f;
    p->unkC = p->unk8 * 0.3f;
}
