#include "common.h"

typedef struct {
    unsigned int *words;
    unsigned int size;
} Bits_8006FC8C;

extern unsigned long long fn_80137B60();

static inline unsigned long long get64_8006FC8C(unsigned int *p) {
    return (unsigned long long)p[0] | ((unsigned long long)p[1] << 32);
}

int fn_8006FC8C(Bits_8006FC8C *bits, unsigned int n, int *out) {
    unsigned int i, j;
    unsigned int count;
    unsigned int words;
    unsigned int word;
    unsigned int *p;

    if (n > 32) {
        return 0;
    }
    count = bits->size >> 2;
    words = (unsigned int)bits->words;
    for (i = 0; i < count - 1; i++) {
        word = ((unsigned int *)words)[i];
        if (word != 0xFFFFFFFF) {
            unsigned long long mask = 0xFFFFFFFF >> (32 - n);
            unsigned long long v = (unsigned long long)word | ((unsigned long long)((unsigned int *)words)[i + 1] << 32);

            for (j = 0; j <= 31; j++) {
                if ((v & fn_80137B60(mask, j)) == 0) {
                    *out = i * 32 + j;
                    return 1;
                }
            }
        }
    }
    bits = (Bits_8006FC8C *)(i * 4 + words);
    p = (unsigned int *)bits;
    word = *p;
    if (word != 0xFFFFFFFF) {
        unsigned int mask = 0xFFFFFFFF >> (32 - n);
        unsigned long long v = (unsigned long long)word | ((unsigned long long)p[1] << 32);

        for (j = 0; j < 32; j++) {
            if ((v & (mask << j)) == 0) {
                *out = i * 32 + j;
                return 1;
            }
        }
    }
    return 0;
}
