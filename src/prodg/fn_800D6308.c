#include "common.h"

void fn_800D6308(void) {
    extern void *lbl_8026C324;
    void **p = *(void ***)((char *)lbl_8026C324 + 0x100) + 1;
    int count = 15;
    do {
        char *obj = *p++;
        u16 *data = *(u16 **)(obj + 0x2C);
        int flag = (data[16] ^ 1) & 1;
        if (flag) *(int *)(obj + 0x100) = 10; else *(int *)(obj + 0x100) = flag;
    } while (--count);
}
