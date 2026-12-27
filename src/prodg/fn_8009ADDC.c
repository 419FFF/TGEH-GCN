#include "common.h"

void fn_8009ADDC(int *p) {
    extern void fn_80099868(int);
    p[2] = 0;
    p[0] = 0;
    if (p[5] != -1) {
        fn_80099868(p[5]);
    }
    p[5] = -1;
}
