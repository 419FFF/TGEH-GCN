#include "common.h"

extern char lbl_80218E2C[];
extern int lbl_8026BEC8;
extern void fn_800B7BE8(void *, f32, f32);
extern void fn_800B7BF4(void *);
extern int lbl_8026C3C8;
extern const f32 lbl_801CBE9C[];
extern f32 lbl_8021AF34[][3], lbl_8021BE34[];
extern f32 fn_80185674(f32);
extern char lbl_8021D5E8[];
extern f32 fn_800B3A64(void *);
int fn_800EF688(void)
{
    char *p = lbl_8021D5E8;
    if (*(int *)(p + 0x98) == 7 && fn_800B3A64(*(char **)(p + 4) + 0x64) < (*(unsigned **)(p + 0x88))[1])
        return 1;
    return 0;
}
