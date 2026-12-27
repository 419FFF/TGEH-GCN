#include "common.h"

extern int *fn_80169720(int, int, int);
extern void fn_80183C18(const char *);
extern int fn_8015F140(int, int);
extern int fn_8015FC90(int, int);
extern int fn_8018DC60(int, float);
extern const char *lbl_8026A840;

int *fn_80129850(int arg0) {
    int *p = fn_80169720(8, 1, 1);
    fn_80183C18(lbl_8026A840);
    p[0] = fn_8015F140(arg0, 0);
    p[1] = fn_8018DC60(fn_8015FC90(p[0], 1), 1.0f);
    fn_80183C18("");
    return p;
}
