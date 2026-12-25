#include "common.h"

extern void fn_80182158(int);
extern int fn_801B43E4(int);

int fn_80188C68(int a, int b) {
    int result;

    while ((result = fn_801B43E4(a)) == -1) {
        fn_80182158(b);
    }
    return result;
}
