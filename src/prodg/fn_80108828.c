#include "common.h"

extern float lbl_8026AB14;
extern float lbl_8026AB10;
extern float lbl_8026AB0C;
extern float lbl_8026A710;
extern const float lbl_801CEFE8[];
extern const float lbl_801CEFEC[];
extern const float lbl_801CEFF0[];
extern const float lbl_801CEFF4[];
extern float lbl_80225D14[4];
extern float fn_801087BC(float);
extern void fn_80186980(float *);
extern void fn_80187790(float *, float);
extern void fn_8016FB30(void *, float *, int);
extern void fn_80170440(void *, int);
typedef struct { char pad[0x2c]; void *node; } Obj_80108828;

void fn_80108828(Obj_80108828 *obj)
{
    float m[16];
    float d = fn_801087BC(lbl_8026AB14 - lbl_8026AB10);

    if (d > lbl_801CEFE8[0]) {
        if (d > lbl_801CEFEC[0]) {
            d = lbl_801CEFEC[0];
        }
    } else {
        if (d < lbl_801CEFF0[0]) {
            d = lbl_801CEFF0[0];
        }
    }
    lbl_8026AB10 += d;
    if (d <= lbl_801CEFF4[0]) {
        lbl_8026AB0C += lbl_8026A710;
    } else {
        lbl_8026AB0C = lbl_801CEFE8[0];
    }
    fn_80186980(m);
    fn_80187790(m, lbl_8026AB10);
    m[12] = lbl_80225D14[0];
    m[13] = lbl_80225D14[1];
    m[14] = lbl_80225D14[2];
    fn_8016FB30(obj->node, m, 0);
    fn_80170440(obj->node, 1);
}
