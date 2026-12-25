#include "common.h"

void fn_8015BA88(void)
{
    typedef struct { int x0; int x4; void (*x8)(void); void (*xc)(void); void (*x10)(void); int x14; } Desc;
    extern int lbl_8026AEC4;
    extern int lbl_8026CB00;
    extern int lbl_8026CAFC;
    extern const char lbl_801DDD80[];
    extern const char lbl_801DDD84[];
    extern const char lbl_801DDD94[];
    extern const char lbl_801DDD9C[];
    extern const char lbl_801DDDA4[];
    void fn_8015B91C(void);
    void fn_8015BA28(void);
    void fn_8015BA04(void);
    void fn_8015B798(void);
    void fn_8015B7E4(void);
    void fn_8015B638(void);
    void fn_8015B674(void);
    void fn_8015B6A8(void);
    void fn_8015B6F4(void);
    int fn_80155CC4(Desc *);
    void fn_8015EDCC(const char *, void (*)(void), void (*)(void));
    int fn_80164C20(int, const char *, void (*)(void), int);
    void fn_80164E1C(int, const char *, void (*)(void));

    if (lbl_8026AEC4 == 0) {
        Desc desc;
        desc.x4 = 0;
        desc.x8 = fn_8015B91C;
        desc.xc = fn_8015BA28;
        desc.x10 = fn_8015BA04;
        desc.x14 = 0;
        lbl_8026CB00 = fn_80155CC4(&desc);
        fn_8015EDCC(lbl_801DDD80, fn_8015B798, fn_8015B7E4);
        lbl_8026CAFC = fn_80164C20(0, lbl_801DDD84, fn_8015B638, 0);
        fn_80164E1C(lbl_8026CAFC, lbl_801DDD94, fn_8015B674);
        fn_80164E1C(lbl_8026CAFC, lbl_801DDD9C, fn_8015B6A8);
        fn_80164E1C(lbl_8026CAFC, lbl_801DDDA4, fn_8015B6F4);
    }
    lbl_8026AEC4++;
}
