#include "common.h"

typedef struct { char gpr; char fpr; char *overflow; char *regs; } VaList10C84C[1];
extern int lbl_8026C21C;
extern int lbl_8026C220;
extern void fn_80132FF4(char *, const char *, void *);
extern void fn_801656DC(int);
extern void fn_80165704(f32, f32);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_801667B4(const char *, ...);

void fn_8010C84C(f32 x1, f32 y1, f32 x2, f32 y2, f32 scale, const char *fmt, ...) {
    char buf[128];
    VaList10C84C args;

    __builtin_memcpy(args, __builtin_saveregs(), sizeof(VaList10C84C));
    fn_80132FF4(buf, fmt, args);
    if (scale > 0.99f) {
        fn_801656DC(lbl_8026C21C);
    } else {
        fn_801656DC(lbl_8026C220);
    }
    fn_80165704((x2 - x1) * 0.5f + x1, (y2 - y1) * 0.5f + y1);
    fn_80165734(1, 1, 0, 0);
    fn_80165748(4, 5);
    fn_801657CC(scale);
    fn_801657D4(scale);
    fn_801657DC(1.0f, 1.0f);
    fn_801667B4(buf);
}
