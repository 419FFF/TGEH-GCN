#include "common.h"

void fn_800D4470(void) {
    typedef struct { char pad0[0xC4]; int unkC4; int unkC8; } Work;
    extern int lbl_8026BEC8;
    extern Work lbl_80216D2C;
    extern int lbl_8026C66C;
    extern const float lbl_801C9CF4[], lbl_801C9CF8[], lbl_801C9CFC[], lbl_801C9D00[], lbl_801C9D04[], lbl_801C9D08[], lbl_801C9D0C[];
    extern const char lbl_801C9CF0[];
    void fn_800B7E90(int, int);
    void fn_800B3B98(float);
    void fn_8012B130(int, float *, int, int);
    void fn_8012B128(int);
    void fn_8012BFD4(void);
    void fn_80165704(float, float);
    char *fn_800C5518(const char *);
    void fn_801667B4(const char *, ...);
    Work *w;
    float r[4];

    if (lbl_8026BEC8 == 2) return;
    w = &lbl_80216D2C;
    fn_800B7E90(1, w->unkC4);
    fn_800B3B98(lbl_801C9CF4[0]);
    if (w->unkC8 == 0) return;
    lbl_8026C66C = 1;
    r[0] = lbl_801C9CF8[0];
    r[1] = lbl_801C9CFC[0];
    r[2] = lbl_801C9CF8[0] + lbl_801C9D00[0];
    r[3] = lbl_801C9CFC[0] + lbl_801C9D04[0];
    fn_8012B130(0, r, 0x61, -1);
    fn_8012B128(0);
    fn_8012BFD4();
    fn_80165704(lbl_801C9D08[0], lbl_801C9D0C[0]);
    fn_801667B4(fn_800C5518(lbl_801C9CF0));
}
