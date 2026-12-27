#include "common.h"

struct MenuEntry_80079B90 { char *text; int value; int unk8; };
extern struct MenuEntry_80079B90 *lbl_801FD350[];
extern u8 *lbl_8026C244;
extern const char lbl_801C3104[];
extern int lbl_8026BC88;
extern int lbl_8026BC98;
extern void fn_8007716C(char **, char *);
extern void fn_80079154(int);
extern char *fn_800C5518(const char *);
extern int fn_80134120(const char *, const char *);

void fn_80079B90(int arg0)
{
    if (arg0 == -1) {
        if (lbl_8026C244[0] != 0)
            fn_8007716C(&lbl_801FD350[10][2].text, (char *)lbl_8026C244);
        else
            fn_8007716C(&lbl_801FD350[10][2].text, fn_800C5518(lbl_801C3104));
        if (lbl_8026C244[0x106C] != 0)
            fn_8007716C(&lbl_801FD350[10][3].text, (char *)lbl_8026C244 + 0x106C);
        else
            fn_8007716C(&lbl_801FD350[10][3].text, fn_800C5518(lbl_801C3104));
        if (lbl_8026C244[0x20D8] != 0)
            fn_8007716C(&lbl_801FD350[10][4].text, (char *)lbl_8026C244 + 0x20D8);
        else
            fn_8007716C(&lbl_801FD350[10][4].text, fn_800C5518(lbl_801C3104));
    } else if (arg0 < -3 || arg0 > -1) {
        if (arg0 & 4) {
            int sel;

            if (fn_80134120(fn_800C5518(lbl_801C3104), lbl_801FD350[10][lbl_8026BC98].text) == 0) {
                sel = lbl_8026BC98;
                lbl_801FD350[10][sel].value = 0xC;
                lbl_8026BC88 = sel - 2;
            } else {
                sel = lbl_8026BC98;
                lbl_801FD350[10][sel].value = 0xB;
                lbl_8026BC88 = sel - 2;
            }
            fn_80079154(4);
        } else if (arg0 & 2) {
            fn_80079154(2);
        }
    }
}
