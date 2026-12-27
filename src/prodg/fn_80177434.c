#include "common.h"

void fn_80177434(int *out, unsigned char *in) {
    int v;

    out[0] = 0;
    out[2] = in[4] | (in[5] << 8) | (in[6] << 16) | (in[7] << 24);
    out[4] = in[14] | (in[15] << 8);
    v = in[0] | (in[1] << 8);
    if (v == 1) {
        out[0] = v;
    }
    out[1] = in[2] | (in[3] << 8);
}
