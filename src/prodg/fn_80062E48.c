#include "common.h"

extern void fn_801656DC(void *);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_80165710(f32, f32, f32, f32);
extern char *fn_800C5518(const char *);
extern s32 fn_80062E30(void);
extern s32 fn_80062E40(void);
extern void fn_80165704(f32, f32);
extern f32 fn_80166860(const char *, ...);
extern void fn_801667B4(const char *, ...);
extern void fn_80071588(int);
extern void fn_8018359C(void);

void fn_80062E48(u8 *font, f32 y)
{
    char *ok;
    char *yes;
    char *no;
    char *retry;
    char *format;
    char *del;
    char *cancel;

    fn_801656DC(font);
    fn_80165734(1, 1, 1, 0);
    fn_80165748(4, 5);
    fn_801657CC(256.0f / (u32)*(u16 *)(font + 0x258A));
    fn_801657D4(256.0f / (u32)*(u16 *)(font + 0x258A));
    fn_801657DC(2.5f, 2.5f);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    ok = fn_800C5518("IT_OK");
    yes = fn_800C5518("IK_YES");
    no = fn_800C5518("IT_NO");
    retry = fn_800C5518("IT_RETRY");
    fn_800C5518("IT_CONTINUE");
    format = fn_800C5518("IT_FORMAT");
    del = fn_800C5518("IT_DELETE");
    cancel = fn_800C5518("IT_CANCEL");
    switch (fn_80062E30()) {
    case 3:
        fn_80165704(320.0f, y);
        fn_80071588(1);
        fn_801667B4(ok);
        break;
    case 4:
        fn_80165704(320.0f - fn_80166860(ok) * 0.5f, y);
        if (fn_80062E40() == 3)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(ok);
        fn_80165704(320.0f + fn_80166860(cancel) * 0.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 5:
        fn_80165704(320.0f - fn_80166860(retry) / 1.5f, y);
        if (fn_80062E40() == 4)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(retry);
        fn_80165704(320.0f + fn_80166860(cancel) / 1.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 1:
        fn_80165704(320.0f - fn_80166860(yes) / 1.5f, y);
        if (fn_80062E40() == 1)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(yes);
        fn_80165704(320.0f + fn_80166860(no) / 1.5f, y);
        if (fn_80062E40() == 2)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(no);
        break;
    case 2:
        fn_80165704(320.0f - fn_80166860(yes) * 0.5f - fn_80166860(no) * 0.5f, y);
        if (fn_80062E40() == 1)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(yes);
        fn_80165704(320.0f, y);
        if (fn_80062E40() == 2)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(no);
        fn_80165704(320.0f + fn_80166860(cancel) * 0.5f + fn_80166860(no) * 0.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 9:
        fn_80165704(320.0f - fn_80166860(ok) * 0.5f - fn_80166860(del) * 0.5f, y);
        if (fn_80062E40() == 3)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(ok);
        fn_80165704(320.0f, y);
        if (fn_80062E40() == 5)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(del);
        fn_80165704(320.0f + fn_80166860(cancel) * 0.5f + fn_80166860(del) * 0.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 6:
        fn_80165704(320.0f - fn_80166860(format) / 1.5f - fn_80166860(retry), y);
        if (fn_80062E40() == 8)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(format);
        fn_80165704(320.0f, y);
        if (fn_80062E40() == 4)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(retry);
        fn_80165704(320.0f + fn_80166860(retry) + fn_80166860(cancel) / 1.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 8:
        fn_80165704(320.0f - fn_80166860(ok) * 0.5f - fn_80166860(del), y);
        if (fn_80062E40() == 3)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(ok);
        fn_80165704(320.0f - fn_80166860(del) * 0.5f, y);
        if (fn_80062E40() == 5)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(del);
        fn_80165704(320.0f + fn_80166860(retry) * 0.5f, y);
        if (fn_80062E40() == 4)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(retry);
        fn_80165704(320.0f + fn_80166860(retry) + fn_80166860(cancel) * 0.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        break;
    case 7:
        fn_80165704(320.0f - fn_80166860(ok) * 0.5f - fn_80166860(cancel), y);
        if (fn_80062E40() == 3)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(ok);
        fn_80165704(320.0f - fn_80166860(cancel) * 0.5f, y);
        if (fn_80062E40() == 7)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(cancel);
        fn_80165704(320.0f + fn_80166860(del) * 0.5f, y);
        if (fn_80062E40() == 5)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(del);
        fn_80165704(320.0f + fn_80166860(del) + fn_80166860(retry) * 0.5f, y);
        if (fn_80062E40() == 4)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(retry);
        break;
    }
    fn_8018359C();
    fn_80071588(0);
}
