#include "common.h"

extern int lbl_8026C02C;
extern int lbl_8026C218;
typedef struct { float m[4][4]; } Mtx_BFF;
typedef struct { float x, y, z; } Vec_BC6;
extern void fn_8016FFF0(int obj, void *mtx);
extern void fn_801700B4(int a, char **out);
extern void fn_80185DC8(float *v, int dst);
extern void fn_8016FB30(int obj, void *mtx, int flag);

void fn_800BC66C(void)
{
    Mtx_BFF mtx;
    char *obj;
    Vec_BC6 *pos;

    fn_8016FFF0(lbl_8026C02C, &mtx);
    fn_801700B4(lbl_8026C218, &obj);
    pos = (Vec_BC6 *)(obj + 0x30);
    mtx.m[3][0] = pos->x;
    mtx.m[3][1] = pos->y;
    mtx.m[3][2] = pos->z;
    fn_80185DC8(mtx.m[3], lbl_8026C02C + 0xBC);
    fn_8016FB30(lbl_8026C02C, &mtx, 0);
}
