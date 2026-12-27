#include "common.h"

int fn_8005C6BC(void)
{
    typedef struct { float x, y, z, w; } Vec4f;
    typedef struct { float value; int pad[5]; } Axis;
    typedef struct { int pad[4]; Axis *axes; } Input;
    typedef struct { char pad0[0x2c]; int unk2C; } Actor;
    typedef struct { char pad0[0x100]; int *unk100; } Player;
    extern int lbl_8026B9DC;
    extern int lbl_8026C158;
    extern int lbl_8026C15C;
    extern Input *lbl_8026BEAC;
    extern int lbl_8026A428;
    extern int lbl_8026A424;
    extern float lbl_8026B9D4;
    extern float lbl_8026B9D8;
    extern float lbl_8026B9BC;
    extern float lbl_8026A710;
    extern Player *lbl_8026BE9C;
    extern Actor *lbl_8026B970;
    extern Vec4f lbl_801F1FF4[];
    extern Vec4f lbl_801F2004[];
    extern Vec4f lbl_801F2014[];
    extern Vec4f lbl_801F2034[];
    extern float fn_80185FA8(Vec4f *, Vec4f *);
    extern float fn_8018566C(float);
    extern void fn_801700B4(int, int *);
    extern void fn_80185E34(Vec4f *, Vec4f *, Vec4f *);
    extern void fn_8018710C(Vec4f *, int);
    extern float fn_8018597C(float, float);
    extern void fn_80186980(float (*)[4]);
    extern void fn_801878C8(float (*)[4], float, float, float);
    extern void fn_80186FB0(Vec4f *, Vec4f *, float (*)[4]);
    extern void fn_80185DC8(Vec4f *, Vec4f *);
    extern void fn_80185D18(Vec4f *, Vec4f *);
    extern void fn_8005C02C(Vec4f *);
    Vec4f v;
    Vec4f q;
    float mtx[4][4];
    int h;
    float a, b, th;

    if (lbl_8026B9DC != 0)
        return 1;
    a = lbl_8026BEAC->axes[lbl_8026C158].value;
    b = lbl_8026BEAC->axes[lbl_8026C15C].value;
    if (fn_80185FA8(lbl_801F2004, lbl_801F2034) > 1.0f) {
        lbl_8026A428 = 0;
        lbl_8026B9D8 = 0.0f;
        lbl_8026B9D4 = 0.0f;
    } else {
        lbl_8026A428 = 1;
    }
    if (fn_8018566C(a) > 0.1f || fn_8018566C(b) > 0.1f) {
        lbl_8026A428 = 0;
        lbl_8026B9D8 = 0.0f;
        lbl_8026B9D4 = 0.0f;
    }
    if (lbl_8026B9D4 != -1.0f)
        lbl_8026B9D4 += lbl_8026A710;
    th = 10.0f;
    if (*lbl_8026BE9C->unk100 == 0x58)
        th = 0.5f;
    if (lbl_8026B9D4 > th) {
        fn_801700B4(lbl_8026B970->unk2C, &h);
        fn_80185E34(&v, lbl_801F1FF4, lbl_801F2004);
        fn_8018710C(&v, h);
        a = -fn_8018597C(v.x, -v.z) * 10.0f;
        if (a < -2.0f)
            a = -2.0f;
        if (a > 2.0f)
            a = 2.0f;
    }
    if (lbl_8026A424 != 0) {
        a = 0.0f;
        lbl_8026A424 = 0;
    }
    if (a != 0.0f) {
        fn_80185E34(&v, lbl_801F1FF4, lbl_801F2004);
        fn_80186980(mtx);
        fn_801878C8(mtx, 0.0f, -a * 0.05f, 0.0f);
        fn_80186FB0(&q, &v, mtx);
        fn_80185DC8(&q, &v);
        fn_80185D18(lbl_801F2014, &q);
    }
    if (b != 0.0f) {
        fn_8005C02C(&v);
        fn_80185DC8(lbl_801F2014, &v);
        lbl_8026B9BC -= b * 0.05f;
        if (lbl_8026B9BC < 0.0f)
            lbl_8026B9BC = 0.0f;
        if (lbl_8026B9BC > 2.0f)
            lbl_8026B9BC = 2.0f;
        fn_8005C02C(&v);
        fn_80185D18(lbl_801F2014, &v);
    }
    return 1;
}
