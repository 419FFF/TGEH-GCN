#include "common.h"

extern char *lbl_8026C3D0;
extern void fn_8018359C(void);
extern void fn_800F6284(void *, f32 *, f32 *, int, int, int);
extern s8 lbl_801E2788[];
extern const f32 lbl_801CCF84[], lbl_801CCF88[], lbl_801CCF8C[], lbl_801CCF90[];
void fn_800F4E84(void)
{
    f32 a[2], b[2];
    char *p;
    int index;
    a[0] = *lbl_801CCF84;
    a[1] = *lbl_801CCF88;
    b[0] = *lbl_801CCF8C;
    b[1] = *lbl_801CCF90;
    p = lbl_8026C3D0;
    index = lbl_801E2788[(s8)p[0xd804] + (s8)p[0xd805] * 4];
    fn_8018359C();
    fn_800F6284(p + (0xdaa8 + index * 20), a, b, 1, 0, 0);
}
extern char *lbl_8026C3D0;
extern void fn_8018359C(void);
extern void fn_800F6284(void *, f32 *, f32 *, int, int, int);
extern const f32 lbl_801CCFB0[], lbl_801CCFB4[], lbl_801CCFB8[], lbl_801CCFBC[], lbl_801CCFC0[];
extern char *lbl_8026C3D0;
extern void fn_8018359C(void);
extern void fn_800F6284(void *, f32 *, f32 *, int, int, int);
extern const f32 lbl_801CCFC4[], lbl_801CCFC8[];
