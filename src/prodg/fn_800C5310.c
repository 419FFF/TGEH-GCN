#include "common.h"

void fn_800C5310(void) {
    extern const char *fn_800C5518(const char *);
    extern void fn_801656DC(s32);
    extern void fn_80165734(s32, s32, s32, s32);
    extern void fn_80165748(s32, s32);
    extern void fn_801657CC(f32);
    extern void fn_801657D4(f32);
    extern void fn_801657DC(f32, f32);
    extern void fn_80165710(f32, f32, f32, f32);
    extern void fn_80165704(f32, f32);
    extern void fn_801667B4(const char *, ...);
    extern void fn_8018359C(void);
    extern s32 lbl_8026C220;

    if (lbl_8026C220) {
        fn_801656DC(lbl_8026C220);
        fn_80165734(1, 1, 1, 0);
        fn_80165748(4, 5);
        fn_801657CC(1.0f);
        fn_801657D4(1.0f);
        fn_801657DC(2.5f, 2.5f);
        fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
        fn_80165704(120.0f, 420.0f);
        fn_801667B4(fn_800C5518("LOADING"));
        fn_8018359C();
    }
}
