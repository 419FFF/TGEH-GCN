#include "common.h"

struct Vec18C {
    float x;
    float y;
    float z;
};
extern int fn_8018C930(struct Vec18C*);
extern void fn_8018D278(void);
extern void fn_801529CC(int);
extern void fn_801527FC(void*, int);
extern void fn_8013D9A0(void*);
extern int lbl_8026CCC0;
extern int lbl_8026CCBC;
extern char* lbl_8026CC28;
extern char lbl_8023FF24[];

int fn_8018C878(signed char* c) {
    struct Vec18C v;

    v.x = c[0] * (1.0f / 63.0f);
    v.y = c[1] * (1.0f / 63.0f);
    v.z = c[2] * (1.0f / 63.0f);
    return fn_8018C930(&v);
}
