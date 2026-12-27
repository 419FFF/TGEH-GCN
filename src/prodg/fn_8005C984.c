#include "common.h"

typedef struct { float x, y, z, w; } Vec_5C984;
extern Vec_5C984 lbl_801F1FF4, lbl_801F2004, lbl_801F2014, lbl_801F2044;
extern const float lbl_801C1508[], lbl_801C150C[], lbl_801C1510[];
extern float lbl_8026B9B8;
extern void fn_80185EA8(Vec_5C984 *v);
extern int fn_8005EA9C(void);
extern int fn_8005C6BC(void);
extern float fn_801860E4(Vec_5C984 *v);
extern void fn_80185D60(Vec_5C984 *o, Vec_5C984 *a, Vec_5C984 *b);
extern int fn_8005F0D8(Vec_5C984 *a, Vec_5C984 *b, Vec_5C984 *o);
extern void fn_80185DC8(Vec_5C984 *o, Vec_5C984 *a);
extern float fn_80186070(Vec_5C984 *v);
extern void fn_801863D0(Vec_5C984 *v, float s);

static inline void copy_5C984(Vec_5C984 *d, const Vec_5C984 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int fn_8005C984(void)
{
    Vec_5C984 p;
    float len;

    fn_80185EA8(&lbl_801F2014);
    if (!fn_8005EA9C() || !fn_8005C6BC())
        return 0;
    if (fn_801860E4(&lbl_801F2044) == lbl_801C1508[0] && fn_801860E4(&lbl_801F2014) == lbl_801C1508[0])
        return 1;
    fn_80185D60(&p, &lbl_801F1FF4, &lbl_801F2014);
    if (fn_8005F0D8(&lbl_801F1FF4, &p, 0)) {
        if (fn_8005F0D8(&lbl_801F2004, &p, &p)) {
            fn_80185DC8(&p, &lbl_801F2004);
            len = fn_80186070(&p);
            fn_801863D0(&p, (len - lbl_801C150C[0]) / len);
            fn_80185D60(&p, &lbl_801F2004, &p);
            if (!fn_8005F0D8(&lbl_801F1FF4, &p, 0))
                copy_5C984(&lbl_801F1FF4, &p);
        }
        lbl_8026B9B8 -= lbl_801C1510[0];
        if (lbl_8026B9B8 < lbl_801C1508[0])
            lbl_8026B9B8 = lbl_801C1508[0];
    } else {
        copy_5C984(&lbl_801F1FF4, &p);
    }
    fn_80185EA8(&lbl_801F2014);
    return 1;
}
