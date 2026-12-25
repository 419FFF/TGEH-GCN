#include "common.h"

extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern void fn_80170440(int, int);
extern const float lbl_801BF90C[];
extern const float lbl_801BF910[];
extern const float lbl_801BF914[];
extern const float lbl_801BF918[];
extern unsigned char lbl_8026A458;

void fn_80039A68(int unused, char *obj)
{
    switch (*(int *)(obj + 0x334)) {
    case 0:
        if (fn_800B3568(*(int *)(obj + 0x280)) == 0) {
            int *p;

            fn_80170440(*(int *)(obj + 0x230), 0);
            p = *(int **)(obj + 0x328);
            fn_800B31A8(*(int *)(obj + 0x280), 1, p[0], p[1], *(float *)&p[2], lbl_801BF90C[0]);
            *(int *)(obj + 0x334) = 1;
        }
        break;
    case 1:
        if (fn_800B3568(*(int *)(obj + 0x280)) == 0) {
            *(int *)obj = *(int *)(obj + 0x338);
        }
        break;
    }
}
