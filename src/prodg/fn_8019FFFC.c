#include "common.h"

int fn_8019FFFC(const void *m1, const void *m2, unsigned int n) {
    const unsigned char *s1 = m1;
    const unsigned char *s2 = m2;

    if (n >= 4 && !(((int)s1 | (int)s2) & 3)) {
        const int *a1 = (const int *)s1;
        const int *a2 = (const int *)s2;

        while (n >= 4) {
            if (*a1 != *a2) {
                break;
            }
            n -= 4;
            a1++;
            a2++;
        }
        s1 = (const unsigned char *)a1;
        s2 = (const unsigned char *)a2;
    }
    while (n--) {
        if (*s1 != *s2) {
            return *s1 - *s2;
        }
        s1++;
        s2++;
    }
    return 0;
}
