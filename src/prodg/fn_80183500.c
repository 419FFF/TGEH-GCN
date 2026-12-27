#include "common.h"

extern void *fn_80169720(u32, int, int);
u32 *fn_80183500(u32 count)
{
    u32 i, offset;
    u32 *table = fn_80169720(8, 32, 1);
    table[0] = (u32)fn_80169720(count * 12, 32, 1);
    table[1] = count;
    for (i = 0, offset = 0; i < count; i++, offset += 3) {
        ((u32 *)table[0])[offset] = 0;
        ((u32 *)table[0])[offset+1] = i;
        ((u32 *)table[0])[offset+2] = 0;
    }
    return table;
}

extern void fn_8018CAEC(void);
extern void fn_80139564(void);
extern u32 fn_8013A454(void);
extern u32 fn_8013A44C(void);
extern void fn_8013A464(u32);
extern u16 *lbl_8026CC28;
extern void fn_80149E08(void *);
extern void fn_8014A9C4(void);
