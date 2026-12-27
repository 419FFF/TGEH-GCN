#include "common.h"

extern s32 lbl_8026CBFC;
int fn_80170358(int, int, int);

int fn_80170404(int arg0, int arg1, int arg2) {
    int result;

    if (arg0 == 0) {
        return 0;
    }
    result = fn_80170358(arg0, arg1, arg2);
    lbl_8026CBFC++;
    return result;
}
