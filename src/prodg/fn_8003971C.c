#include "common.h"

extern void fn_800B31A8(int anim, int a, int b, int c, float d, float e);
extern void fn_800B39CC(void *anim, int a, int b, int c, float d, float e);
extern int *fn_800AE1D0(void *obj, char *name, int def);
extern const float lbl_801BF8E8[];
extern const float lbl_801BF900[];
extern const float lbl_801BE79C[];
extern const float lbl_801BE7A0[];
extern char lbl_801BE784[];
void fn_8003971C(void *self, char *obj)
{
    int *p = *(int **)(obj + 0x310);

    fn_800B31A8(*(int *)(obj + 0x260), 1, p[0], p[1], *(float *)&p[2], lbl_801BF8E8[0]);
    *(int *)(obj + 0x334) = 0;
}
