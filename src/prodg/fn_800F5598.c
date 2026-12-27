#include "common.h"

extern int fn_80129A3C(void *);
extern int fn_80133FFC(int, const char *);
extern const char lbl_801CCFF0[];
typedef struct { char pad[0xC]; int unkC; } Sub800F5598;
typedef struct { char pad[0x78]; Sub800F5598 *unk78; } Obj800F5598;

int fn_800F5598(Obj800F5598 *obj)
{
    if (obj != 0 && obj->unk78 != 0) {
        if (fn_80129A3C(obj) != 0)
            return 0;
        if (fn_80133FFC(obj->unk78->unkC, lbl_801CCFF0) == 0)
            return 0;
    }
    return 1;
}
