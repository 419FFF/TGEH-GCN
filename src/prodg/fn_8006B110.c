#include "common.h"

extern int lbl_8026CB4C;
extern void fn_801700B4(int *obj, int *m);
extern void fn_80187210(float *v, int m);
extern float fn_80185FA8(float *a, float *b);

struct Hit_8006B110 { int a; int *obj; int b; };
struct HitList_8006B110 { struct Hit_8006B110 e[200]; };

static inline void vecCopy(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_8006B110(float *pos, float radius, int *obj, int a4, int a5, struct HitList_8006B110 *out, int *count)
{
    int *child;
    int m;
    float r2;
    float v[4];

    for (child = (int *)obj[10]; child != 0; child = (int *)child[3]) {
        if ((*(unsigned short *)((char *)child + 6) & 0x18) == 0)
            fn_8006B110(pos, radius, (int *)child[0], a4, a5, out, count);
    }
    if (*((unsigned char *)obj + 0x22) == lbl_8026CB4C && *count != 200) {
        r2 = *(float *)&obj[0x35] * *(float *)&obj[0x35] + radius * radius;
        fn_801700B4(obj, &m);
        vecCopy(v, (float *)obj);
        fn_80187210(v, m);
        if (fn_80185FA8(pos, v) < r2) {
            out->e[*count].a = a5;
            out->e[*count].b = a4;
            out->e[*count].obj = obj;
            (*count)++;
        }
    }
}
