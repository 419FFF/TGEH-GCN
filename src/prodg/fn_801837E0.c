#include "common.h"

extern void *fn_80169720(u32, int, int);
extern void fn_8018CAEC(void);
extern void fn_80139564(void);
extern u32 fn_8013A454(void);
extern u32 fn_8013A44C(void);
extern void fn_8013A464(u32);
extern u16 *lbl_8026CC28;
extern void fn_80149E08(void *);
extern void fn_8014A9C4(void);
void fn_801837E0(s32 x, s32 y)
{
    u16 *mode;
    if (x < -15) x = -15;
    if (x > 15) x = 15;
    if (y < -15) y = -15;
    if (y > 15) y = 15;
    mode = *(u16 **)lbl_8026CC28;
    lbl_8026CC28[7] = mode[5] + x;
    lbl_8026CC28[8] = y + mode[6] + 16;
    fn_80149E08(lbl_8026CC28 + 2);
    fn_8014A9C4();
}
