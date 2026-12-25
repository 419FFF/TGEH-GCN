#include "common.h"

typedef struct {
    float m[16];
} Mtx_8016D9FC;

void fn_80186980(Mtx_8016D9FC *);
void fn_80186E60(Mtx_8016D9FC *, int);
void fn_80186B1C(Mtx_8016D9FC *, Mtx_8016D9FC *);
void fn_80192190(int, Mtx_8016D9FC *);
extern int lbl_8026CB60;

void fn_8016D9FC(int arg0)
{
    Mtx_8016D9FC a;
    Mtx_8016D9FC b;

    fn_80186980(&a);
    fn_80186E60(&a, arg0);
    fn_80186980(&b);
    b.m[0] = 0.5f;
    b.m[5] = -0.5f;
    b.m[12] = 0.5f;
    b.m[13] = 0.5f;
    fn_80186B1C(&a, &b);
    a.m[2] = 0.0f;
    a.m[6] = 0.0f;
    a.m[10] = 0.0f;
    a.m[14] = 1.0f;
    fn_80192190(lbl_8026CB60, &a);
}
