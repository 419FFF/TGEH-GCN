#include "common.h"

typedef struct { char unk0[0x1060]; unsigned short flags; } Cfg7AB9C;
extern Cfg7AB9C lbl_80213140;
extern int lbl_8026BBD4;
extern int lbl_8026BBD8;
extern int lbl_8026A54C;
extern char *lbl_801FD364[];
extern char lbl_801C3198[];
extern char lbl_801C36A0[];
extern char lbl_801C36A8[];
extern char lbl_801C36AC[];
extern void fn_80072EF8(void);
extern void fn_80079154(int);
extern char *fn_800C5518(char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_8007716C(char *, char *);

void fn_8007AB9C(int arg0)
{
    char buf[128];

    if (arg0 == -2 || arg0 == -3)
        return;
    if (arg0 == -1) {
        lbl_8026BBD4 = lbl_8026BBD8 = lbl_80213140.flags & 1;
    } else if (arg0 & 0xC0) {
        lbl_8026A54C = 1;
        lbl_8026BBD8 ^= 1;
        if (lbl_8026BBD8)
            fn_80072EF8();
    } else if (arg0 & 4) {
        if (lbl_8026BBD8)
            lbl_80213140.flags |= 1;
        else
            lbl_80213140.flags &= ~1;
        fn_80079154(4);
    } else if (arg0 & 2) {
        if (lbl_8026BBD4)
            lbl_80213140.flags |= 1;
        else
            lbl_80213140.flags &= ~1;
        lbl_8026A54C = 0;
        fn_80079154(4);
    }
    if (lbl_8026BBD8) {
        fn_80132F1C(buf, lbl_801C36A0, fn_800C5518(lbl_801C3198), fn_800C5518(lbl_801C36A8));
        fn_8007716C(lbl_801FD364[0] + 0x18, buf);
    } else {
        fn_80132F1C(buf, lbl_801C36A0, fn_800C5518(lbl_801C3198), fn_800C5518(lbl_801C36AC));
        fn_8007716C(lbl_801FD364[0] + 0x18, buf);
    }
}
