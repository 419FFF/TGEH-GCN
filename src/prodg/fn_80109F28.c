#include "common.h"

extern void fn_80109EAC(void *, char *);
extern int lbl_8026C484, lbl_8026C480;
extern void *lbl_8026C474, *lbl_8026C47C;
extern char lbl_801CF1C8[];
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_8012AF88(int);
extern void fn_80109AEC(void);
extern void fn_8015EDCC(char *, void (*)(void), void (*)(void *, char *));
extern void *fn_80169720(int, int, int);
void fn_80109F28(int n) {
    lbl_8026C484 = n;
    fn_80169E14();
    lbl_8026C474 = fn_8012AF88(2048);
    fn_8015EDCC(lbl_801CF1C8, fn_80109AEC, fn_80109EAC);
    lbl_8026C47C = fn_80169720(n * 160, 1, 1);
    lbl_8026C480 = 0;
    fn_80169E54();
}
