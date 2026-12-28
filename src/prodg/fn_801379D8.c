#include "common.h"

void* fn_801379D8(const void* s, int c, unsigned int n) {
    const unsigned char* src = (const unsigned char*)s;
    unsigned char ch = c;
    unsigned long* asrc;
    unsigned long mask;
    int i;

    if (n > 3 && ((unsigned long)src & 3) == 0) {
        asrc = (unsigned long*)src;
        mask = 0;
        for (i = 0; i < 4; i++) {
            mask = (mask << 8) + ch;
        }
        while (n > 3) {
            if (((*asrc ^ mask) - 0x01010101) & ~(*asrc ^ mask) & 0x80808080) {
                src = (const unsigned char*)asrc;
                for (i = 0; i < 4; i++) {
                    if (*src == ch) {
                        return (void*)src;
                    }
                    src++;
                }
            }
            n -= 4;
            asrc++;
        }
        src = (const unsigned char*)asrc;
    }
    while (n--) {
        if (*src == ch) {
            return (void*)src;
        }
        src++;
    }
    return 0;
}
