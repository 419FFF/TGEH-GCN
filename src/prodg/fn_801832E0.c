#include "common.h"

extern void *fn_80169720(u32, int, int);
extern void fn_8018CAEC(void);
extern void fn_80139564(void);
extern u32 fn_8013A454(void);
extern u32 fn_8013A44C(void);
extern void fn_8013A464(u32);
void *fn_801832E0(u32 *size)
{
    u32 low, high, length;
    fn_8018CAEC();
    fn_80139564();
    low = (fn_8013A454() + 31) & ~31;
    high = fn_8013A44C() & ~31;
    length = high - low;
    fn_8013A464(high);
    *size = length;
    return (void *)low;
}

extern u16 *lbl_8026CC28;
extern void fn_80149E08(void *);
extern void fn_8014A9C4(void);
