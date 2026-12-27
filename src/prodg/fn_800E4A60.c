#include "common.h"

extern int lbl_801E1FA4[2][11][11];
extern int lbl_8021AB6C[2][11][11];
extern float lbl_801E1F18[7];
extern float lbl_801E1F34[7];

static inline void rotate_800E4A60(float *x, float *z)
{
    float t = *x;
    *x = -*z;
    *z = t;
}

int fn_800E4A60(int id, int check)
{
    int i, j, k;

    for (i = 0; i < 2; i++)
        for (j = 0; j < 11; j++)
            for (k = 0; k < 11; k++)
                lbl_8021AB6C[i][j][k] = 0;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 11; k++) {
                if (lbl_801E1FA4[i][j][k]) {
                    if (lbl_801E1FA4[i][j][k] == id + 1) {
                        float a = -lbl_801E1F18[id] + 5.0f;
                        float b = lbl_801E1F34[id] + 5.0f;
                        float x = (float)k - a;
                        float z = (float)j - b;
                        int r, c;

                        rotate_800E4A60(&x, &z);
                        r = (int)(a + x);
                        c = (int)(b + z);

                        if (check) {
                            if ((unsigned)c > 10 || (unsigned)r > 10)
                                return 0;
                            if (lbl_8021AB6C[i][c][r])
                                return 0;
                        }
                        lbl_8021AB6C[i][c][r] = id + 1;
                    } else {
                        lbl_8021AB6C[i][j][k] = lbl_801E1FA4[i][j][k];
                    }
                }
            }
        }
    }

    if (!check) {
        for (i = 0; i < 2; i++)
            for (j = 0; j < 11; j++)
                for (k = 0; k < 11; k++)
                    lbl_801E1FA4[i][j][k] = lbl_8021AB6C[i][j][k];
    }
    return 1;
}
