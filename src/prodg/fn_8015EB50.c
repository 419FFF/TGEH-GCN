#include "common.h"

void fn_8015EB50(void)
{
    typedef struct { int x0; void (*x4)(void); int x8; void (*xc)(void); void (*x10)(void); int x14; } Desc;
    extern int lbl_8026AED4;
    extern int lbl_8026CB0C;
    extern int lbl_8026CB10;
    extern const char lbl_801DDE34[];
    extern const char lbl_801DDE38[];
    extern const char lbl_801DDE48[];
    extern const char lbl_801DDE50[];
    extern const char lbl_801DDE58[];
    void fn_8015E530(void);
    void fn_8015E4D4(void);
    void fn_8015E498(void);
    void fn_8015E250(void);
    void fn_8015E330(void);
    void fn_8015DF98(void);
    void fn_8015DFFC(void *);
    void fn_8015E0F0(void);
    void fn_8015E168(void);
    void fn_8015E1EC(void);
    int fn_80155CC4(Desc *);
    void fn_8015EDCC(const char *, void (*)(void), void (*)(void));
    int fn_80164C20(int, const char *, void (*)(void), void (*)(void *));
    void fn_80164E1C(int, const char *, void (*)(void));

    if (lbl_8026AED4 == 0) {
        Desc desc;
        desc.x4 = fn_8015E530;
        desc.x8 = 0;
        desc.xc = fn_8015E4D4;
        desc.x10 = fn_8015E498;
        desc.x14 = 0;
        lbl_8026CB0C = fn_80155CC4(&desc);
        fn_8015EDCC(lbl_801DDE34, fn_8015E250, fn_8015E330);
        lbl_8026CB10 = fn_80164C20(0, lbl_801DDE38, fn_8015DF98, fn_8015DFFC);
        fn_80164E1C(lbl_8026CB10, lbl_801DDE48, fn_8015E0F0);
        fn_80164E1C(lbl_8026CB10, lbl_801DDE50, fn_8015E168);
        fn_80164E1C(lbl_8026CB10, lbl_801DDE58, fn_8015E1EC);
    }
    lbl_8026AED4++;
}
