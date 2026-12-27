#include "common.h"

extern int fn_800CCCA4(int);
extern int fn_80170404(int, const char *, int);
extern void fn_8006960C(int);
extern int fn_80060804(int, int, int, int);
extern char *lbl_8026BF2C;

int fn_800610CC(int arg0, int arg1, int arg2, int arg3)
{
    int result;

    if (fn_800CCCA4(0x14) != 0) {
        fn_8006960C(fn_80170404(*(int *)(lbl_8026BF2C + 0x2C), "PipesCollision", 0x18));
    }
    result = fn_80060804(arg0, arg1, arg2, arg3);
    fn_8006960C(0);
    return result;
}
