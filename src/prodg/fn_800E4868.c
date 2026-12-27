#include "common.h"

extern int lbl_801E1FA4[2][11][11];
extern int lbl_8021AB6C[2][11][11];

int fn_800E4868(int id, int dx, int dz, int dy, int check) {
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
                        if (check) {
                            if ((unsigned)(i + dz) > 1 || (unsigned)(j + dy) > 10 || (unsigned)(k + dx) > 10)
                                return 0;
                            if (lbl_8021AB6C[i + dz][j + dy][k + dx])
                                return 0;
                        }
                        lbl_8021AB6C[i + dz][j + dy][k + dx] = id + 1;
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
