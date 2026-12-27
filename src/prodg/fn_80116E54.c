#include "common.h"

typedef struct { f32 x0, y0, x1, y1; } Rect116E54;
extern u32 lbl_8026C570;
extern int lbl_8026C554;
extern int lbl_8026C21C;
extern int lbl_8026C66C;
extern void fn_80172834(int, int);
extern void fn_801656DC(int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801656F0(f32, f32, f32, f32);
extern void fn_80165734(int, int, int, int);
extern void fn_80165710(f32, f32, f32, f32);
extern char *fn_800C5518(const char *);
extern f32 fn_80166860(const char *, ...);
extern void fn_80165704(f32, f32);
extern void fn_801667B4(const char *, ...);
extern void fn_8012B130(int, Rect116E54 *, int, int);
extern void fn_8012B128(int);
extern void fn_8012BFD4(void);

void fn_80116E54(void) {
    Rect116E54 r;

    if (lbl_8026C570 > 1) {
        fn_80172834(lbl_8026C554, 0);
        if (lbl_8026C570 == 3) {
            fn_801656DC(lbl_8026C21C);
            fn_801657CC(1.0f);
            fn_801657D4(1.0f);
            fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
            fn_80165734(0, 1, 0, 0);
            fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
            fn_80165704(560.0f - fn_80166860(fn_800C5518("IG_SELECT")), 385.0f);
            fn_801667B4(fn_800C5518("IG_SELECT"));
            fn_80165704(560.0f - fn_80166860(fn_800C5518("IG_CANCEL")), 420.0f);
            fn_801667B4(fn_800C5518("IG_CANCEL"));
            lbl_8026C66C = 2;
            {
                f32 x = 580.0f;
                f32 y = 370.0f;
                f32 w = 30.0f;
                f32 h = 26.0f;

                r.x0 = x;
                r.y0 = y;
                r.x1 = x + w;
                r.y1 = y + h;
                fn_8012B130(0, &r, 0x6a, -1);
                r.x0 = x;
                r.y0 = r.y1 + 10.0f;
                r.x1 = x + w;
                r.y1 = r.y0 + h;
                fn_8012B130(1, &r, 0x61, -1);
            }
            fn_8012B128(0);
            fn_8012BFD4();
        }
    }
}
