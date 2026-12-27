#include "common.h"

void fn_800AF568(void) {
    extern signed char lbl_80213140[], lbl_8026C231, lbl_8026C233;
    void *fn_80133F68(void *, int, int);
    signed char *p = lbl_80213140;
    int a = p[0x105d], b = p[0x105e];
    unsigned short c = *(unsigned short *)(p + 0x1060);
    fn_80133F68(p, 0, 0x106c);
    *(short *)(p + 0x2bc) = 3;
    *(short *)(p + 0x570) = 3;
    *(short *)(p + 0x824) = 3;
    *(short *)(p + 0xad8) = 3;
    *(short *)(p + 0xd8c) = 3;
    *(short *)(p + 0x1040) = 3;
    *(unsigned short *)(p + 0x1060) = c;
    p[0x105d] = a;
    p[0x105e] = b;
    p[0x1065] = 9;
    p[0x1064] = 9;
    p[0x105b] = 0;
    p[0x105c] = 0;
    *(int *)(p + 0x1068) = 7;
    p[0x1062] = lbl_8026C231;
    p[0x1063] = lbl_8026C233;
}
