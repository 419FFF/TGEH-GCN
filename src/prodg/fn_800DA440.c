#include "common.h"

extern int lbl_8026BEC8;
extern unsigned int lbl_8026C36C;
extern unsigned char lbl_8026C344;
extern void fn_800B3B98(float);
extern void fn_80165704(float, float);
extern char *fn_800C5518(const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_801667B4(const char *, ...);

void fn_800DA440(void)
{
    char buf[64];

    if (lbl_8026BEC8 != 2) {
        fn_800B3B98(1.7f);
        switch (lbl_8026C36C) {
        case 18:
            fn_80165704(320.0f, 240.0f);
            fn_80132F1C(buf, "%s %d\n", fn_800C5518("ROUND"), lbl_8026C344 + 1);
            fn_801667B4(buf);
            break;
        case 13:
            fn_80165704(320.0f, 240.0f);
            fn_80132F1C(buf, "%s\n", fn_800C5518("ROUNDLOST"));
            fn_801667B4(buf);
            break;
        case 11:
            if (lbl_8026C344 > 1) {
                fn_80165704(320.0f, 240.0f);
                fn_80132F1C(buf, "%s\n", fn_800C5518("SUCCESS"));
                fn_801667B4(buf);
            }
            break;
        case 20:
            fn_80165704(320.0f, 240.0f);
            fn_80132F1C(buf, "%s\n", fn_800C5518("ROUNDWON"));
            fn_801667B4(buf);
            break;
        }
    }
}
