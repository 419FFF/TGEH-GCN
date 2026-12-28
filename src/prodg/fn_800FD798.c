#include "common.h"

extern void fn_8018548C(void);
extern void fn_801656DC(void *);
extern void fn_80165704(float, float);
extern void fn_80165710(float, float, float, float);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(float);
extern void fn_801657D4(float);
extern void fn_801657DC(float, float);
extern void fn_801667B4(const char *, ...);
extern char *fn_800C5518(const char *);
extern int fn_800CCCA4(int);
extern int fn_80185C1C(float);
extern int lbl_8026A868;
extern int lbl_8026A878;
extern float lbl_8026A87C;
extern float lbl_8026A880;
extern int lbl_8026A890;
extern void *lbl_8026C220;

void fn_800FD798(void)
{
    float alpha;

    fn_8018548C();
    fn_801656DC(lbl_8026C220);
    fn_80165734(1, 1, 0, 0);
    fn_80165748(4, 5);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_801657CC(1.7f);
    fn_801657D4(1.7f);
    fn_801657DC(1.7f, 1.7f);

    alpha = 0.0f;
    switch (lbl_8026A878) {
    case 0:
    case 1:
        break;
    case 3:
        if (lbl_8026A87C > 2.0f) {
            if (fn_800CCCA4(2)) {
                fn_80165704(320.0f, 184.0f);
            } else {
                fn_80165704(320.0f, 232.0f);
            }
            fn_801667B4("%d", fn_80185C1C(6.0f - lbl_8026A87C));
        }
        break;
    case 4:
        if (fn_800CCCA4(2)) {
            fn_80165704(320.0f, 184.0f);
        } else {
            fn_80165704(320.0f, 232.0f);
        }
        fn_801667B4(fn_800C5518("GO"));
        break;
    case 5: {
        float start = 7.0f;
        float length = 3.0f;
        float end = start + length;

        if (lbl_8026A880 > end) {
            break;
        }
        if (lbl_8026A880 > start + 2.67f) {
            alpha = (end - lbl_8026A880) * length;
        } else if (lbl_8026A880 > start + 0.33f) {
            alpha = fn_80185C1C((lbl_8026A880 - 0.33f) * 15.0f / 2.3400002f) & 1;
        } else if (lbl_8026A880 > start) {
            alpha = (lbl_8026A880 - start) * length;
        }
        if (alpha > 0.01f) {
            float scale;

            fn_801656DC(lbl_8026C220);
            fn_80165734(1, 1, 0, 0);
            fn_80165748(4, 5);
            fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
            scale = alpha * 1.7f;
            fn_801657CC(scale);
            fn_801657D4(scale);
            fn_801657DC(scale, scale);
            fn_80165704(320.0f, 232.0f);
            fn_801667B4(fn_800C5518("HURRYUP"));
        }
        if (lbl_8026A880 < 3.0f) {
            fn_80165704(320.0f, 232.0f);
            fn_801667B4("%d\n", fn_80185C1C(lbl_8026A880 + 0.999f));
        }
        break;
    }
    case 6:
        fn_80165704(320.0f, 232.0f);
        fn_801667B4(fn_800C5518("SUCCESS"));
        break;
    case 7:
        fn_80165704(320.0f, 232.0f);
        if (fn_800CCCA4(8)) {
            fn_801667B4(fn_800C5518("TIMEUP"));
        } else {
            fn_801667B4(fn_800C5518("FAILED"));
        }
        break;
    case 8:
        fn_80165704(320.0f, 176.0f);
        fn_801667B4(fn_800C5518("RETRY"));
        fn_80165704(320.0f, 232.0f);
        if (lbl_8026A890) {
            if (lbl_8026A868 & 1) {
                fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
            } else {
                fn_80165710(0.5f, 0.5f, 0.5f, 1.0f);
            }
            fn_801667B4(fn_800C5518("YES"));
            fn_80165704(320.0f, 280.0f);
            fn_80165710(0.5f, 0.5f, 0.5f, 1.0f);
            fn_801667B4(fn_800C5518("NO"));
        } else {
            fn_80165710(0.5f, 0.5f, 0.5f, 1.0f);
            fn_801667B4(fn_800C5518("YES"));
            fn_80165704(320.0f, 280.0f);
            if (lbl_8026A868 & 1) {
                fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
            } else {
                fn_80165710(0.5f, 0.5f, 0.5f, 1.0f);
            }
            fn_801667B4(fn_800C5518("NO"));
        }
        break;
    }
}
