#include "common.h"

float fn_8016694C(int fmt, ...)
{
    typedef struct { char gpr; char fpr; char *overflow; char *regs; } va_list_t[1];
    int fn_80132FF4(char *, int, void *);
    char *fn_801657E8(char *, char *, float *);
    extern unsigned char *lbl_8026AF24;
    extern float lbl_8026AF08;
    extern float lbl_8026AF04;
    char buffer[0x400];
    char word[0x400];
    va_list_t ap;
    float width;
    unsigned int count;
    char *next;

    __builtin_memcpy(ap, __builtin_saveregs(), sizeof(va_list_t));
    fn_80132FF4(buffer, fmt, ap);
    count = 0;
    next = buffer;
    do {
        next = fn_801657E8(next, word, &width);
        if (next != 0 || word[0] != 0) {
            count++;
        }
    } while (next != 0);
    return (float)count * (lbl_8026AF24[1] * (lbl_8026AF08 * lbl_8026AF04));
}
