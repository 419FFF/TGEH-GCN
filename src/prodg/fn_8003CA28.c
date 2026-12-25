#include "common.h"

extern void fn_80040B94(int);
void fn_8003CA28(char *a, char *b)
{
    char *pa = *(char **)(a + 0x100);
    char *pb = *(char **)(b + 0x100);

    *(int *)(pa + 0x26c) = 0;
    *(int *)(pa + 0x724) = 0;
    *(int *)(pa + 0x720) = 0;
    *(int *)(pb + 0x268) = 0;
    fn_80040B94(*(int *)(pb + 0x6c));
}
