#include "common.h"

void fn_800B2F7C(unsigned int *p) {
    void fn_800B2E70(int);
    void fn_80155DD8(int);
    void fn_80169C38(unsigned int);
    unsigned int i;
    while (*p) fn_800B2E70(((int *)*p)[2]);
    for (i = 0; i < p[4]; i++) {
        fn_80155DD8(((int *)p[5])[i * 6 + 4]);
    }
    fn_80169C38(p[5]);
}
