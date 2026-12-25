#include "common.h"

extern char *lbl_8026BE9C;
extern void fn_8003F24C(int, void *);
extern void fn_8003F294(int, void *);
extern void fn_8003F184(int, int, int);
extern void fn_801700B4(int, int *);
extern void fn_80187210(float *, int);
extern int fn_800402B8(int, void *, float *, float);
extern int fn_8003F728(int, float *);

typedef struct { float x, y, z, w; } V_80047CFC;

static inline void getPos80047CFC(V_80047CFC *out)
{
    V_80047CFC *pos = (V_80047CFC *)(lbl_8026BE9C + 0xe4);
    out->x = pos->x;
    out->y = pos->y;
    out->z = pos->z;
}

int fn_80047CFC(int unused, int *obj)
{
    V_80047CFC vec;
    V_80047CFC vec2;
    int mtx;
    int mtx2;
    void *at40 = obj + 0x10;

    fn_8003F24C(obj[0x3c / 4], at40);
    fn_8003F294(obj[0x3c / 4], at40);
    fn_8003F184(obj[0x3c / 4], 1, 0);
    fn_801700B4(*(int *)(lbl_8026BE9C + 0x2c), &mtx);
    getPos80047CFC(&vec);
    fn_80187210(&vec.x, mtx);
    if (fn_800402B8(obj[0x3c / 4], at40, &vec.x, 500.0f) == 0) {
        fn_801700B4(*(int *)(lbl_8026BE9C + 0x2c), &mtx2);
        getPos80047CFC(&vec2);
        fn_80187210(&vec2.x, mtx2);
        if (*(int *)(obj[0x3c / 4] + 0x5c8) <= 2) {
            obj[0] = 5;
            return 1;
        }
    }
    return fn_8003F728(obj[0x3c / 4], &vec.x) == 0;
}
