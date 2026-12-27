#include "common.h"

typedef struct { float m[16]; } Mtx_8001D9C0;
typedef struct { char pad0[0x1064]; unsigned char cur; unsigned char max; } Info_8001D9C0;
typedef struct {
    char pad0[0x13];
    unsigned char type;
    char pad14[0x18];
    void *model;
    char pad30[0xD0];
    int unk100;
    int state;
    char pad108[0x20];
    float time;
    char pad12C[4];
    char unk130[4];
} Ent_8001D9C0;
typedef struct { int unk0; } Ref_8001D9C0;
typedef struct { char pad0[0x2C]; Ref_8001D9C0 *ref; } Model_8001D9C0;
typedef struct { char pad0[0x2C]; Model_8001D9C0 *model; } Self_8001D9C0;

extern Info_8001D9C0 lbl_80213140;
extern unsigned int lbl_8026A738;
extern float lbl_8026BE94;
extern Ent_8001D9C0 *lbl_8020AE00[];
extern float fn_80185B2C(void);
extern void fn_8005A7FC(void *);
extern void fn_800AED80(Ent_8001D9C0 *);
extern void fn_8016FFF0(Model_8001D9C0 *, Mtx_8001D9C0 *);
extern int fn_8011B348(int);
extern void fn_8016FB30(void *, Mtx_8001D9C0 *, int);
extern void fn_8011B3B0(Ent_8001D9C0 *);

static inline Ent_8001D9C0 *getEnt_8001D9C0(unsigned int i)
{
    Ent_8001D9C0 *ent = lbl_8020AE00[i];
    return ent;
}

static inline int isType_8001D9C0(Ent_8001D9C0 *c, unsigned char type)
{
    unsigned char t = c->type;
    return t == type;
}

static inline int getState_8001D9C0(Ent_8001D9C0 *c)
{
    int s = c->state;
    return s;
}

void fn_8001D9C0(Self_8001D9C0 *self)
{
    Mtx_8001D9C0 mtx;
    Ent_8001D9C0 *found;
    Ent_8001D9C0 *e;
    Ent_8001D9C0 *c;
    float best;
    unsigned int i;
    float limit;

    limit = 1.0f - (float)(lbl_80213140.cur - 1) / (float)(lbl_80213140.max - 1);
    if (limit <= fn_80185B2C()) {
        return;
    }
    best = lbl_8026BE94 + 100.0f;
    found = 0;
    for (i = 0;; i++) {
        if (i >= lbl_8026A738) {
            goto none;
        }
        c = getEnt_8001D9C0(i);
        if (!c || !isType_8001D9C0(c, 0x34)) {
            continue;
        }
        e = c;
        if (getState_8001D9C0(e) == 6) {
            break;
        }
        if (e->time < best && getState_8001D9C0(e) == 0) {
            best = e->time;
            found = e;
        }
    }
    goto spawn;
none:
    if (!found) {
        return;
    }
    e = found;
    fn_8005A7FC(e->unk130);
    e->state = 0;
spawn:
    fn_800AED80(e);
    e->state = 7;
    e->time = lbl_8026BE94 + 10.0f;
    fn_8016FFF0(self->model, &mtx);
    mtx.m[13] += 100.0f;
    e->unk100 = fn_8011B348(self->model->ref->unk0);
    fn_8016FB30(e->model, &mtx, 0);
    fn_8011B3B0(e);
}
