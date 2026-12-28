#include "common.h"

extern u32 *fn_801A8ED4(u32);
extern void fn_8013A79C(void *, u32);
extern void fn_801A8AE0(u32, u32);
extern void fn_8013B1CC(void *);
extern void fn_8013AFD4(void *);
extern void fn_8013B0BC(void *);
extern void (*lbl_8026CEBC)(u32);
void fn_801A9460(u32 *ctx) {
    u8 temp[0x2CC];
    fn_8013B1CC(temp);
    fn_8013AFD4(temp);
    lbl_8026CEBC(ctx[0x198 / 4]);
    fn_8013AFD4(ctx);
    fn_8013B0BC(ctx);
}
