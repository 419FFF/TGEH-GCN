#include "common.h"

typedef struct Mtx80186E18 {
    float m[4][4];
} Mtx80186E18;

extern void fn_80186B8C(Mtx80186E18 *, void *);
extern void fn_80186A68(void *, void *, Mtx80186E18 *);

void fn_80186E18(void *a, void *b, void *c)
{
    Mtx80186E18 mtx;

    fn_80186B8C(&mtx, c);
    fn_80186A68(a, b, &mtx);
}
