#include "common.h"

void fn_80039968(int unused, char *obj)
{
    void fn_800B31A8(int, int, int, int, float, float);
    int fn_800B3568(int);
    void fn_80170440(int, int);
    extern const float lbl_801BF904[];
    switch (*(int *)(obj + 0x330)) {
    case 0:
        if (fn_800B3568(*(int *)(obj + 0x27C)) == 0) {
            int *p;
            fn_80170440(*(int *)(obj + 0x230), 1);
            p = *(int **)(obj + 0x320);
            fn_800B31A8(*(int *)(obj + 0x27C), 1, p[0], p[1], *(float *)&p[2], lbl_801BF904[0]);
            *(int *)(obj + 0x330) = 1;
        }
        break;
    case 1:
        if (fn_800B3568(*(int *)(obj + 0x27C)) == 0) {
            *(int *)(obj + 0x1C4) = 1;
            *(int *)obj = 2;
        }
        break;
    }
}
