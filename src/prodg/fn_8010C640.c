#include "common.h"

extern struct Menu8010C640 {
    s32 current; s32 shown; const char *text; f32 x0; u8 pad10[8]; f32 x1;
} lbl_80225E64;
extern void (*lbl_8026AF40)(void);
extern s32 lbl_8026C66C;
extern void *lbl_8026C21C;
extern f32 lbl_8026CBF4;
extern void fn_8010C52C(void);
extern void fn_801656F0(f32, f32, f32, f32);
extern void fn_801656DC(void *);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_80165704(f32, f32);
extern void fn_8012B128(s32);
extern void fn_801667B4(const char *, ...);
extern void fn_8012BFD4(void);
extern void fn_8018359C(void);
void fn_8010C640(void)
{
    if (lbl_80225E64.text != 0) {
        fn_801656F0(0.0f, 0.0f, 5000.0f, 480.0f);
        lbl_8026AF40 = fn_8010C52C;
        fn_801656DC(lbl_8026C21C);
        fn_80165734(0, 1, 1, 0);
        fn_80165748(4, 5);
        fn_801657CC(0.8f);
        fn_801657D4(0.8f);
        fn_801657DC(1.8f, 1.8f);
        fn_80165704(lbl_80225E64.x0 * lbl_8026CBF4 + lbl_80225E64.x1 * (1.0f - lbl_8026CBF4), 395.0f);
        lbl_8026C66C = 0;
        fn_8012B128(lbl_80225E64.current);
        lbl_80225E64.shown = lbl_80225E64.current;
        fn_801667B4(lbl_80225E64.text);
        lbl_8026AF40 = 0;
        if (lbl_8026C66C != 0) {
            fn_8012BFD4();
        }
        fn_8018359C();
        fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
