#include "common.h"

typedef struct { float x, y, z, w; } Vec_5E84C;
extern int lbl_8026B968, lbl_8026B96C, lbl_8026B9E0, lbl_8026A424, lbl_8026A428;
extern Vec_5E84C lbl_801F2014;
extern void fn_80185E34(Vec_5E84C *o, Vec_5E84C *a, Vec_5E84C *b);
extern void fn_801864E4(Vec_5E84C *a, Vec_5E84C *b);
extern void fn_80186174(Vec_5E84C *a);
extern void fn_801863D0(Vec_5E84C *a, float s);
extern void fn_80185D60(Vec_5E84C *o, Vec_5E84C *a, Vec_5E84C *b);
extern void fn_80185D18(Vec_5E84C *o, Vec_5E84C *a);
extern float fn_8005E3A0(Vec_5E84C *a, Vec_5E84C *b, Vec_5E84C *c, int flag);

static inline void set_5E84C(Vec_5E84C *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

int fn_8005E84C(Vec_5E84C *p1, Vec_5E84C *p2)
{
    Vec_5E84C a;
    Vec_5E84C b;
    Vec_5E84C c;
    float r1, r2;

    if (lbl_8026B968 == 1 || lbl_8026B96C == 1) {
        fn_80185E34(&a, p2, p1);
        set_5E84C(&b, 0.0f, 1.0f, 0.0f);
        fn_801864E4(&a, &b);
        fn_80186174(&a);
        fn_801863D0(&a, 100.0f);
        fn_80185D60(&c, &a, p1);
        lbl_8026B9E0 = 0;
        r1 = fn_8005E3A0(p2, p1, &c, 0);
        if (lbl_8026B9E0)
            lbl_8026A424 = 1;
        if (r1 != 0.0f && r1 != -1000.0f) {
            fn_801863D0(&a, r1);
            fn_80185D18(&lbl_801F2014, &a);
        }
        set_5E84C(&a, 0.0f, 0.0f, 0.0f);
        fn_80185D60(&b, p1, &a);
        set_5E84C(&a, 0.0f, 75.0f, 0.0f);
        fn_80185D60(&c, &b, &a);
        r2 = fn_8005E3A0(p2, &b, &c, 1);
        if (r2 != 0.0f && r2 != -1000.0f) {
            fn_801863D0(&a, -r2);
            fn_80185D18(&lbl_801F2014, &a);
            lbl_8026A428 = 1;
        }
        if (r1 == -1000.0f && r2 == -1000.0f)
            return 0;
    }
    return 1;
}
