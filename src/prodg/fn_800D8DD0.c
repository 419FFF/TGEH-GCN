#include "common.h"

extern u8 *fn_800ADFD8(const char *name);
extern void fn_8016FB30(s32 a, void *b, s32 c);
extern void fn_8016FEC0(s32 a);
extern void fn_800B2E70(s32 a);
extern void fn_8015F78C(void *p);
extern void fn_800056D4(s32 a, s32 b);
extern void fn_8005B068(s32 a);
extern void fn_8005D96C(s32 a);
extern void fn_800B82EC(s32 a);
extern u8 lbl_80216F70[];
extern u8 *lbl_8026C360;
extern s32 lbl_8026BE9C;
extern s32 lbl_8026C368;

static inline void release_800D8DD0(u8 *p)
{
    (*(u16 *)(p + 0x2A))--;
    fn_8015F78C(p);
}

void fn_800D8DD0(void)
{
    u8 *obj = fn_800ADFD8("bronco");
    s32 *data = *(s32 **)(obj + 0x100);

    if (lbl_8026C368 != 0) {
        lbl_8026C368 = 0;
    }
    fn_8016FB30(*(s32 *)(obj + 0x2C), lbl_80216F70, 0);
    fn_8016FEC0(*(s32 *)(obj + 0x2C));
    if (data[0x2D4 / 4] != 0) {
        fn_800B2E70(data[0x2D4 / 4]);
    }
    release_800D8DD0(lbl_8026C360);
    fn_800056D4(lbl_8026BE9C, 0x15);
    data[0] = 0x10;
    fn_8005B068(1);
    fn_8005D96C(0);
    fn_800B82EC(0);
}
