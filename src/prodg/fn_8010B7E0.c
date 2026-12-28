#include "common.h"

struct Entry8010B7E0 {
    char pad0[0x20];
    float unk20;
    float unk24;
};
extern int lbl_8026AB2C;
extern int lbl_8026AB28;
extern struct Entry8010B7E0 *lbl_8026AB30;
extern float lbl_8026AB34;
extern const char lbl_801CF2F0[];
extern const char lbl_801CF314[];
extern const float lbl_801CF320[];
extern const float lbl_801CF324[];
extern const float lbl_801CF328[];
extern int fn_80183D48(void *);
extern void *fn_80164C20(int, const char *, int, int);
extern void fn_80164E1C(void *, const char *, void *);
extern void fn_80164FE0(void *, int);
extern void fn_80164EB0(void *);
extern void fn_8012C418(const char *);
extern void fn_8010B718(void);

void fn_8010B7E0(void *p) {
    lbl_8026AB2C = 0;
    lbl_8026AB34 = lbl_801CF320[0];
    lbl_8026AB28 = 0;
    if (fn_80183D48(p)) {
        void *a = fn_80164C20(0, lbl_801CF314, 0, 0);
        fn_80164E1C(a, lbl_801CF314, fn_8010B718);
        fn_80164FE0(p, 0);
        fn_80164EB0(a);
    }
    lbl_8026AB30[lbl_8026AB2C].unk20 = lbl_801CF324[0];
    lbl_8026AB30[lbl_8026AB2C].unk24 = lbl_801CF328[0];
    fn_8012C418(lbl_801CF2F0);
}
