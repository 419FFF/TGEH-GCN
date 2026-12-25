#include "common.h"

typedef struct { float x, y, z, w; } VD710;
typedef struct { VD710 r[4]; } MD710;
typedef struct { char pad0[0x48]; char pos[0xc]; float radius; float height; } OD710;
typedef struct { char pad0[0x194]; int flag; } SD710;
typedef struct { char pad0[0x2c]; void *obj; char pad30[0xd0]; SD710 *state; } PD710;
extern int lbl_8026A8D8;
extern void *lbl_8026BF2C;
extern PD710 *lbl_8026BE9C;
extern unsigned char lbl_802141A4[];
extern int lbl_8026C2E8;
extern OD710 *fn_800AE6A4(void *, const char *);
extern void fn_8016FFF0(void *, MD710 *);
extern void fn_80185E58(VD710 *, VD710 *, void *);
extern void fn_80187264(VD710 *, VD710 *, OD710 *);
extern float fn_8018566C(float);
extern void fn_8003C828(int);
extern int fn_800ADFD8(const char *);
extern void fn_8003DE8C(int, VD710 *);
extern void fn_800B6FDC(int);
extern void fn_800CD214(void);

void fn_800CD710(void)
{
    MD710 m;
    VD710 a;
    VD710 v;

    if (lbl_8026A8D8 == 0) {
        OD710 *o = fn_800AE6A4(lbl_8026BF2C, "progdeathfallboss");
        fn_8016FFF0(lbl_8026BE9C->obj, &m);
        m.r[3].y -= 100.0f;
        fn_80185E58(&a, &m.r[3], o->pos);
        fn_80187264(&v, &a, o);
        if (v.x * v.x + v.z * v.z < o->radius * o->radius && fn_8018566C(v.y) < o->height)
            lbl_8026A8D8++;
    } else {
        lbl_8026A8D8++;
        fn_8003C828(1);
        if (lbl_8026A8D8 == 0x19) {
            int n;
            fn_8003C828(0);
            n = lbl_802141A4[0];
            lbl_8026A8D8 = 0;
            m.r[0].x = 0.0f;
            m.r[0].y = 0.0f;
            m.r[0].z = 0.0f;
            fn_8003DE8C(fn_800ADFD8("respawn_bossroom"), &m.r[0]);
            fn_800B6FDC(n - 1);
            if (lbl_8026C2E8 == 1 || lbl_8026C2E8 == 4 || lbl_8026C2E8 == 7)
                fn_800CD214();
            if (lbl_802141A4[0] == 0)
                lbl_8026BE9C->state->flag = 1;
        }
    }
}
