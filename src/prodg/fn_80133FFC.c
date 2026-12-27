#include "common.h"

extern const char lbl_801D2835[];

int fn_80133FFC(const signed char *s1, const signed char *s2) {
    while (*s1 != '\0' &&
           ({ int x = *s1; (x[lbl_801D2835] & 1) ? (x - 'A' + 'a') : x; }) ==
               ({ int x = *s2; (x[lbl_801D2835] & 1) ? (x - 'A' + 'a') : x; })) {
        s1++;
        s2++;
    }
    return ({ int x = *(unsigned char *)s1; (x[lbl_801D2835] & 1) ? (x - 'A' + 'a') : x; }) -
           ({ int x = *(unsigned char *)s2; (x[lbl_801D2835] & 1) ? (x - 'A' + 'a') : x; });
}
