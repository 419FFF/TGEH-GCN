#include "common.h"

s32 fn_801344BC(signed char *s,s32 n) {
    if (n>0 && s[--n]>'4') {
        do {
            s[n]='0';
        } while (--n>0 && s[n]=='9');
        if (s[n]=='9') return 0;
        s[n]++;
    }
    return 1;
}
