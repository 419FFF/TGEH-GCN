#include "common.h"

typedef struct {
    char pad0[0x19F0];
    int state;
    char pad19F4[0x1AC4 - 0x19F4];
    int success;
} S_800E5BF8;
extern int lbl_8026BEC8;
extern float lbl_8026A9A0;
extern S_800E5BF8 lbl_80218E2C;
extern void fn_800E7F9C(void);
extern void fn_800B3B98(float);
extern void fn_80165704(float, float);
extern char *fn_800C5518(const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_801667B4(const char *, ...);

void fn_800E5BF8(void)
{
    char buf[64];

    if (lbl_8026BEC8 == 2) {
        return;
    }
    fn_800E7F9C();
    fn_800B3B98(1.7f);
    fn_80165704(320.0f, 430.0f);
    if (lbl_8026A9A0 != 0.0f) {
        switch (lbl_80218E2C.state) {
        case 1:
            fn_80132F1C(buf, "%s 1", fn_800C5518("GAME"));
            fn_801667B4(buf);
            break;
        case 2:
            fn_80132F1C(buf, "%s 2", fn_800C5518("GAME"));
            fn_801667B4(buf);
            break;
        case 3:
            fn_80132F1C(buf, "%s 3", fn_800C5518("GAME"));
            fn_801667B4(buf);
            break;
        case 4:
            fn_80132F1C(buf, "%s 4", fn_800C5518("GAME"));
            fn_801667B4(buf);
            break;
        }
    }
    if (lbl_80218E2C.success) {
        fn_80165704(320.0f, 232.0f);
        fn_801667B4(fn_800C5518("SUCCESS"));
    }
}
