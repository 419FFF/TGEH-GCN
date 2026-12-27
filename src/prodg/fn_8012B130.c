#include "common.h"

struct Entry8012B130 {
    unsigned char t;
    float a, b, c, d;
    int e;
};
extern struct Entry8012B130 lbl_80226594[];

void fn_8012B130(int i, const float *v, unsigned char t, int e) {
    lbl_80226594[i].a = v[0];
    lbl_80226594[i].b = v[1];
    lbl_80226594[i].c = v[2];
    lbl_80226594[i].d = v[3];
    lbl_80226594[i].t = t;
    lbl_80226594[i].e = e;
}
