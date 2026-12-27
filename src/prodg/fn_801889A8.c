#include "common.h"

extern float fn_80185674(float);

typedef struct {
    float m[4][4];
} Mat_801889A8;

void fn_801889A8(float *out, Mat_801889A8 *mat)
{
    int nxt[3] = {1, 2, 0};
    float q[3];
    float tr, s;
    int i, j, k;

    tr = mat->m[0][0] + mat->m[1][1] + mat->m[2][2];
    if (tr > 0.0f) {
        s = fn_80185674(tr + 1.0f);
        out[3] = s * 0.5f;
        s = 0.5f / s;
        out[0] = (mat->m[2][1] - mat->m[1][2]) * s;
        out[1] = (mat->m[0][2] - mat->m[2][0]) * s;
        out[2] = (mat->m[1][0] - mat->m[0][1]) * s;
    } else {
        i = 0;
        if (mat->m[1][1] > mat->m[0][0]) i = 1;
        if (mat->m[2][2] > mat->m[i][i]) i = 2;
        j = nxt[i];
        k = nxt[j];
        s = fn_80185674(mat->m[i][i] - (mat->m[j][j] + mat->m[k][k]) + 1.0f);
        q[i] = s * 0.5f;
        if (s != 0.0f) s = 0.5f / s;
        out[3] = (mat->m[k][j] - mat->m[j][k]) * s;
        q[j] = (mat->m[j][i] + mat->m[i][j]) * s;
        q[k] = (mat->m[k][i] + mat->m[i][k]) * s;
        out[0] = q[0];
        out[1] = q[1];
        out[2] = q[2];
    }
}
