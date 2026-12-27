#include "common.h"

extern const char lbl_801D2835[];

int fn_801342B8(const char *s1, const char *s2, unsigned int n) {
    if (n == 0) {
        return 0;
    }
    while (n-- != 0 && ({ int c = *s1; (*(c + lbl_801D2835) & 1) ? c - 'A' + 'a' : c; }) == ({ int c = *s2; (*(c + lbl_801D2835) & 1) ? c - 'A' + 'a' : c; })) {
        if (n == 0 || *s1 == '\0' || *s2 == '\0') {
            break;
        }
        s1++;
        s2++;
    }
    return ({ int c = *(const unsigned char *)s1; (*(c + lbl_801D2835) & 1) ? c - 'A' + 'a' : c; }) - ({ int c = *(const unsigned char *)s2; (*(c + lbl_801D2835) & 1) ? c - 'A' + 'a' : c; });
}
