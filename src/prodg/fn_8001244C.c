#include "common.h"

extern s32 fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, s32, void *);
extern void fn_8016FB30(void *, void *, s32);
extern void fn_8016FFF0(void *, void *);
extern void fn_80186B1C(void *, void *);
extern void fn_80187F24(void *);
extern const char lbl_801BCD10[];
void fn_8001244C(u8 *obj, u8 *arm)
{
    f32 a[4][4];
    f32 b[4][4];
    u8 *state = *(u8 **)(obj + 0x100);

    if (*(s32 *)(state + 0x298) == -1) {
        *(s32 *)(state + 0x298) = fn_80158AF4(*(void **)(*(u8 **)(*(u8 **)(state + 0x270) + 0x18) + 0x34), lbl_801BCD10);
    }
    fn_80158B90(*(void **)(*(u8 **)(*(u8 **)(state + 0x270) + 0x18) + 0x34), *(s32 *)(state + 0x298), a);
    fn_8016FFF0(*(void **)(obj + 0x2C), b);
    fn_80186B1C(a, b);
    fn_80187F24(a);
    fn_8016FB30(*(void **)(arm + 0x2C), a, 0);
}
