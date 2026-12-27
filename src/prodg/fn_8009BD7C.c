#include "common.h"

typedef struct { int type; f32 x, y, z, t, dt, life; } Fx_9BD7C;
typedef struct { f32 r, g, b, a; } Color_9BD7C;
typedef struct { int unk0; Color_9BD7C color; f32 unk14, alpha; int unk1C[2]; } Material_9BD7C;

extern u32 lbl_8026BDA0;
extern void *lbl_8026BDA4;
extern Fx_9BD7C lbl_80205320[];
extern void fn_8018548C(void);
extern void fn_8018481C(int);
extern void fn_80186980(f32 (*)[4]);
extern void *fn_8008D324(int);
extern void fn_800A53E8(void *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_8016830C(void *, Material_9BD7C *);
extern void fn_8016F31C(void *, void *, int);
extern void fn_801687E4(void);
extern int fn_801683C4(void *);
extern f32 fn_800A5064(f32 *, void **, int);
extern void fn_8016FB30(void *, f32 (*)[4], int);
extern void fn_8016FEC0(void *);
extern int fn_800A6B00(void *);
extern void fn_800A5334(void *);
extern void fn_80172424(void);
extern void fn_80168428(int);
extern void fn_8016EFA4(void *, void *);

static inline void setColor(Color_9BD7C *c, f32 r, f32 g, f32 b, f32 a)
{
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

static inline int canDraw(void *hit)
{
    int ok = 1;

    if (hit != 0)
        ok = fn_800A6B00(hit) == 0;
    return ok;
}

void fn_8009BD7C(void)
{
    Fx_9BD7C *p = lbl_80205320;
    u32 i;
    void *obj;
    int h;
    f32 m[4][4];
    Material_9BD7C material;
    void *hit;

    if (lbl_8026BDA0 != 0) {
        fn_8018548C();
        fn_8018481C(1);
        fn_80186980(m);
        for (i = 0; i < lbl_8026BDA0; i++, p++) {
            p->t += p->dt;
            if (p->t > p->life) {
                lbl_8026BDA0--;
                *p = lbl_80205320[lbl_8026BDA0];
                i--;
                p--;
            } else {
                obj = fn_8008D324(p->type);
                if (obj != 0) {
                    fn_800A53E8(obj);
                    fn_80133F68(&material, 0, sizeof(material));
                    material.unk0 = 0;
                    setColor(&material.color, 1.0f, 1.0f, 1.0f, 1.0f);
                    material.alpha = 1.0f - p->t / p->life;
                    if (material.alpha < 0.0f)
                        material.alpha = 0.0f;
                    fn_8016830C(lbl_8026BDA4, &material);
                    fn_8016F31C(obj, lbl_8026BDA4, 3);
                    fn_801687E4();
                    h = fn_801683C4(obj);
                    m[0][0] = p->t;
                    m[1][1] = p->t;
                    m[2][2] = p->t;
                    m[3][0] = p->x;
                    m[3][1] = p->y - 100.0f;
                    m[3][2] = p->z;
                    m[3][1] += fn_800A5064(m[3], &hit, 1);
                    fn_8016FB30(obj, m, 0);
                    fn_8016FEC0(obj);
                    if (canDraw(hit)) {
                        fn_800A5334(obj);
                        fn_80172424();
                    }
                    fn_80168428(h);
                    fn_8016EFA4(obj, lbl_8026BDA4);
                }
            }
        }
    }
}
