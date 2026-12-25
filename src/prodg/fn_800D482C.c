#include "common.h"

typedef struct { float x, y, z; } D482CVec;

typedef struct {
    float pos[3];
    float vel[3];
    float unk18;
    float unk1C;
    float size;
} D482CEntry;

extern D482CEntry *lbl_8026A914;
extern int lbl_8026C33C;
extern int lbl_8026BE9C;
extern float fn_80185B2C(void);
extern void fn_8009D064(float *color, D482CVec *v, int c, int n, float size, float alpha);
extern void fn_8009F620(float (*m)[4]);
extern void fn_8009E998(const char *name, int a, float (*m)[4], int b, int c);

static inline void D482CCopy(float *d, D482CVec *s)
{
    d[0] = s->x;
    d[1] = s->y;
    d[2] = s->z;
}

void fn_800D482C(D482CVec *p1, D482CVec *p2)
{
    float color[4] = { 0.0f, 1.0f, 0.0f, 1.0f };
    D482CVec v;
    float m[4][4];

    if (lbl_8026C33C < 5) {
        D482CCopy(lbl_8026A914[lbl_8026C33C].pos, p1);
        D482CCopy(lbl_8026A914[lbl_8026C33C].vel, p2);
        lbl_8026A914[lbl_8026C33C].unk18 = 0.0f;
        lbl_8026A914[lbl_8026C33C].unk1C = 0.0f;
        lbl_8026A914[lbl_8026C33C].size = fn_80185B2C() * 220.0f + 80.0f;
        v.x = p2->x;
        v.y = p2->y + 10.0f;
        v.z = p2->z;
        if (lbl_8026C33C == 0) {
            fn_8009D064(color, &v, 0xFF7BE2EE, 3, 160.0f, 0.4f);
            fn_8009D064(color, &v, 0xFF7BE2EE, 3, 120.0f, 0.4f);
            fn_8009D064(color, &v, -1, 3, 80.0f, 0.4f);
            fn_8009F620(m);
            m[3][0] = v.x;
            m[3][1] = v.y;
            m[3][2] = v.z;
            fn_8009E998("GLOW_BlueImpact", lbl_8026BE9C, m, 0, 0);
        }
        lbl_8026C33C++;
    }
}
