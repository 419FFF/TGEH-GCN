#include "common.h"

typedef struct { float x, y, z; } VABC0;
typedef struct { char pad0[8]; char sub[0x238]; VABC0 v; char pad24C[0x7c]; float f2C8; } OABC0;
typedef struct { void *h; char pad4[0x80]; float t; char pad88[0x250]; } IABC0;
typedef struct {
    char pad0[0x35c]; VABC0 v35c; char pad368[0x18]; OABC0 *p380;
    char pad384[0x1d8]; IABC0 items[5];
    char pad1394[0x38];
    signed char cur;
    char pad13CD[0xf]; float f13dc;
} GABC0;
extern GABC0 lbl_80220184;
extern float lbl_8026BE94;
extern void fn_801863D0(VABC0 *, float);
extern void fn_800FA6D4(void *, OABC0 *);
extern void fn_800FA154(OABC0 *);
extern void fn_800FB074(void);
extern void fn_80170440(void *, int);

#define Q_ABC0 (*(OABC0 **)((char *)g + 0x1308))

void fn_800FABC0(void)
{
    GABC0 *g = &lbl_80220184;
    OABC0 *p = g->p380;
    signed char i;

    if (p == 0) {
        if (Q_ABC0) {
            fn_801863D0(&Q_ABC0->v, 0.95f);
            Q_ABC0->v.y += g->f13dc * 5.0f;
            Q_ABC0->f2C8 *= 0.7f;
            fn_800FA6D4(Q_ABC0->sub, Q_ABC0);
            fn_800FA154(Q_ABC0);
        }
    } else {
        VABC0 *s = &g->v35c;
        VABC0 *d = &p->v;
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
        fn_800FA154(p);
    }
    fn_800FB074();
    for (i = 0; i <= 4; i++) {
        int flag = 0;
        if (i == g->cur)
            flag = (p == 0);
        if (flag) {
            float diff = lbl_8026BE94 - g->items[i].t;
            if (diff > 0.75f) {
                flag = 0;
                if (diff > 0.95f)
                    g->items[i].t = lbl_8026BE94;
            }
        }
        fn_80170440(g->items[i].h, flag);
    }
}
