#include "common.h"

void fn_80099F9C(void) {
    extern int lbl_8020520C[];
    extern void fn_8009ADDC(int *);
    extern void fn_8009B034(void);
    int *p = lbl_8020520C;
    do {
        fn_8009ADDC(p);
        p += 6;
    } while ((int)p <= (int)(lbl_8020520C + 42));
    fn_8009B034();
}
