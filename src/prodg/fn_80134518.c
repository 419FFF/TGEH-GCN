#include "common.h"

char *fn_80134518(char *s) {
    s32 i,n=0;
    while (s[n]) n++;
    for (i=0,n--;i<n;i++,n--) {
        char temp=s[i];
        s[i]=s[n];
        s[n]=temp;
    }
    return s;
}
