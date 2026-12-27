#include "common.h"

char *fn_80134564(s32 number, char *buf, s32 radix) {
    extern char lbl_801E37B4[];
    char *fn_80134518(char*);
    s32 negative=number<0;
    u32 value=number;
    s32 i;
    if (negative && radix==10) value=-value;
    i=0;
    do {
        buf[i++]=lbl_801E37B4[value%radix];
        value/=radix;
    } while(value);
    if (negative) buf[i++]='-';
    buf[i]=0;
    return fn_80134518(buf);
}
