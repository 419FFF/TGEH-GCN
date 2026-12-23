#include "common.h"

extern int lbl_8026C654;
extern void fn_801917DC(int a);
extern int fn_8012A9C8(char *obj);
extern int fn_8011A61C(int a);
extern void fn_80130404(void);
extern void fn_80133F68();
extern void fn_80181D88(void *v, int a);
extern void fn_8018223C(void);
extern int lbl_8026C218;
typedef struct { float m[4][4]; } Mtx_11A;
extern void fn_80182450(int a, Mtx_11A *m);
extern void fn_801827CC(Mtx_11A *m);
extern void fn_80186980(Mtx_11A *m);
typedef struct { char pad[0x2c]; int x2c; } Obj_104;
typedef struct { float value; char pad[0x14]; } Entry_104;
typedef struct { char pad[0x10]; Entry_104 *entries; } Table_104;
extern Obj_104 *lbl_8026BE9C;
extern Table_104 *lbl_8026BEAC;
extern int lbl_8026C148;
extern void fn_8016FFF0(int obj, Mtx_11A *m);
extern void fn_801878C8(Mtx_11A *m, float x, float y, float z);
extern void fn_8016FB30(int obj, Mtx_11A *m, int flag);

void fn_8012AA3C(char *obj)
{
    if (fn_8012A9C8(obj)) {
        *(float *)(obj + 0x10C) += 25.0f;
        if (*(float *)(obj + 0x10C) > 1.0f) {
            *(float *)(obj + 0x10C) = 1.0f;
        }
    } else {
        *(float *)(obj + 0x10C) -= 25.0f;
        if (*(float *)(obj + 0x10C) < 0.0f) {
            *(float *)(obj + 0x10C) = 0.0f;
        }
    }
}
