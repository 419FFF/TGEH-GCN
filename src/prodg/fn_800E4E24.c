#include "common.h"

typedef struct Mat_E4E24 {
    float m[4][4];
} Mat_E4E24;

extern Mat_E4E24 lbl_8021A97C[];
extern float lbl_801E1F18[];
extern float lbl_801E1F34[];
extern int fn_800E4868(int, int, int, int, int);

void fn_800E4E24(int a, int b, int c)
{
    Mat_E4E24 m;

    if (fn_800E4868(a, -b, 0, c, 1)) {
        m = lbl_8021A97C[a];
        m.m[3][0] -= b * 6;
        m.m[3][1] -= c * 6;
        lbl_8021A97C[a] = m;
        lbl_801E1F18[a] += b;
        lbl_801E1F34[a] += c;
        fn_800E4868(a, -b, 0, c, 0);
    }
}
