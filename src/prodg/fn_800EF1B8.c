#include "common.h"

typedef struct { float x, y, z, w; } Vec4EF1;
typedef struct { Vec4EF1 pos; int used; int pad14; } SlotEF1;
typedef struct { char pad00[0x244]; SlotEF1 slots[16]; } PoolEF1;
typedef struct { char pad00[4]; char state; char pad05[0x33]; float angle; float time; } ObjEF1;
typedef struct { float m[4][4]; } MtxEF1;

extern PoolEF1 lbl_8021CAB4;
extern float fn_800ABAC8(void);
extern void fn_801878C8(MtxEF1 *, float, float, float);

static inline void CopyEF1(Vec4EF1 *d, Vec4EF1 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void fn_800EF1B8(ObjEF1 *self, MtxEF1 *mtx)
{
    int idx = -1;
    int i;

    for (i = 0; i < 16; i++) {
        if (!lbl_8021CAB4.slots[i].used) {
            idx = i;
            break;
        }
    }
    lbl_8021CAB4.slots[idx].used = 1;
    self->time = 0.0f;
    self->state = 5;
    self->angle = fn_800ABAC8() * 0.6981317f * 2.0f - 0.6981317f;
    self->angle += (self->angle < 0.0f) ? -0.34906587f : 0.34906587f;
    fn_801878C8(mtx, 0.0f, 0.0f, self->angle);
    CopyEF1((Vec4EF1 *)mtx->m[3], &lbl_8021CAB4.slots[i].pos);
}
