#include "common.h"

typedef struct { float x, y, z, w; } Vec44628;
typedef struct { char unk0[0x4c]; float y; char pad[8]; } Hit44628;
typedef struct { char data[0x96c]; int count; } List44628;
typedef struct { char unk0[0x58]; void *unk58; char unk5C[0xc]; Vec44628 pos; char unk78[0x18]; float velY; char unk94[0x14]; int unkA8; } Obj44628;
extern float lbl_8026A710;
extern int fn_8011B348(int);
extern int fn_8006B068(Vec44628 *, List44628 *, int, float);
extern int fn_8006BAB8(Vec44628 *, Vec44628 *, List44628 *, Hit44628 *, int);
extern void fn_800B35CC(void *, float);

void fn_80044628(char *owner, Obj44628 *p, int flag)
{
    Vec44628 start;
    Vec44628 end;
    List44628 list;
    Hit44628 hit;
    inline void copy(Vec44628 *d, Vec44628 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

    if (flag && p->velY < 0.0f) {
        p->velY += lbl_8026A710 * -4000.0f * lbl_8026A710;
    } else {
        p->velY += lbl_8026A710 * -4000.0f;
    }
    p->pos.y += p->velY * lbl_8026A710;
    copy(&start, &p->pos);
    start.y += 100.0f;
    copy(&end, &p->pos);
    list.count = fn_8006B068(&start, &list, fn_8011B348(**(int **)(*(char **)(owner + 0x2c) + 0x2c)), 200.0f);
    if (list.count && fn_8006BAB8(&start, &end, &list, &hit, 0)) {
        p->pos.y = hit.y;
        p->unkA8 = 1;
        fn_800B35CC(p->unk58, 24.0f);
    }
}
