#include "common.h"

typedef struct { float m[4][4]; } Mtx_80033BF0;
typedef struct { float x, y, z; } Vec_80033BF0;
typedef struct { float value; char pad4[0xc]; short pressed; char pad12[6]; } Pad_80033BF0;
typedef struct { char pad0[0x10]; Pad_80033BF0 *pads; } Input_80033BF0;
typedef struct {
    int state;
    Mtx_80033BF0 m1;
    Mtx_80033BF0 m2;
    char pad84[0xc];
    float unk90;
    char pad94[0x7c];
    Vec_80033BF0 unk110;
    char pad11C[0x214];
    float unk330, unk334, unk338, unk33C;
    char pad340[0x2c];
    int unk36C;
    int unk370;
    char pad374[0xa8];
    float unk41C;
} Player_80033BF0;
typedef struct {
    int type; Vec_80033BF0 pos; float radius; char pad14[0x20]; int flags; char pad38[0x58];
    Mtx_80033BF0 mtx; int unkD0; int unkD4; char padD8[0x58]; void *data; int unk134;
} Query_80033BF0;
extern int lbl_8026C168, lbl_8026C17C, lbl_8026C148, lbl_8026C14C;
extern Input_80033BF0 *lbl_8026BEAC;
extern float lbl_8026A710;
extern int lbl_8026BEC0, lbl_8026BEC4;
extern Mtx_80033BF0 lbl_8020AB7C;
extern char lbl_801F1094[];
extern void fn_80186448(Vec_80033BF0 *, float *, float);
extern int fn_800B3AC8(void *);
extern void *fn_80133F68(void *, int, int);
extern void fn_8006E56C(char *, Mtx_80033BF0 *, Query_80033BF0 *);

void fn_80033BF0(char *a, Player_80033BF0 *p)
{
    inline void setVec(Vec_80033BF0 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
    inline void copyVec(float *d, float *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
    inline void setQuery(Query_80033BF0 *d, Vec_80033BF0 *s, Player_80033BF0 *o) {
        float y = s->y;
        float dt = lbl_8026A710;
        d->pos.x = s->x; d->pos.z = s->z; d->radius = 30.0f; d->pos.y = o->unk90 * dt + y;
    }
    Vec_80033BF0 v;
    Query_80033BF0 q;

    if (lbl_8026BEAC->pads[lbl_8026C168].pressed) {
        p->state = 4;
        p->unk41C = 1.0f;
        p->unk36C = 0;
        p->unk370 = 0;
    }
    if (lbl_8026BEAC->pads[lbl_8026C17C].pressed)
        p->state = 0x18;
    p->unk90 += lbl_8026A710 * -4000.0f;
    if (p->unk90 < -3000.0f)
        p->unk90 = -3000.0f;
    setVec(&v, 0.0f, 0.0f, 0.0f);
    p->unk338 += lbl_8026A710;
    if (p->unk338 < p->unk33C) {
        fn_80186448(&v, p->m1.m[2], (p->unk334 * p->unk338 + p->unk330) * lbl_8026A710);
    } else if (lbl_8026BEAC->pads[lbl_8026C148].value != 0.0f || lbl_8026BEAC->pads[lbl_8026C14C].value != 0.0f) {
        p->state = 2;
        p->unk90 = 0.0f;
        copyVec(&p->unk110.x, p->m2.m[3]);
        return;
    }
    if (!fn_800B3AC8(a + 0x64)) {
        p->state = 2;
        p->unk90 = 0.0f;
        copyVec(&p->unk110.x, p->m2.m[3]);
        return;
    }
    fn_80133F68(&q, 0, sizeof(q));
    q.type = 0x19;
    q.data = lbl_801F1094;
    setQuery(&q, &v, p);
    fn_8006E56C(a, &p->m1, &q);
    lbl_8026BEC0 = q.unkD4;
    lbl_8026BEC4 = q.unkD0;
    lbl_8020AB7C = q.mtx;
    if (q.flags & 2)
        return;
    p->m1 = p->m2;
    p->state = 8;
    copyVec(&p->unk110.x, p->m1.m[3]);
}
