#include "common.h"

float fn_80166860(int fmt, ...)
{
    typedef struct { char gpr; char fpr; char *overflow; char *regs; } va_list_t[1];
    void fn_80132FF4(char *, int, void *);
    char *fn_801657E8(char *, char *, float *);
    extern const float lbl_801DE04C[];
    char buffer[0x400];
    char word[0x400];
    va_list_t ap;
    float current;
    float maximum;
    char *next;

    __builtin_memcpy(ap, __builtin_saveregs(), sizeof(va_list_t));
    fn_80132FF4(buffer, fmt, ap);
    maximum = lbl_801DE04C[0];
    next = buffer;
    do {
        next = fn_801657E8(next, word, &current);
        if (current > maximum) {
            maximum = current;
        }
    } while (next != 0);
    return maximum;
}
