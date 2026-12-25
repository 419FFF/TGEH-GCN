#include "common.h"

extern int lbl_8026C298;
extern int lbl_8026C2B8;
extern int lbl_8026C27C;
extern u8 lbl_8026C274[8];
extern int lbl_8026C248;
extern int lbl_8026C258;
extern char *lbl_8026C244;
extern int lbl_8026C264;
extern int lbl_8026C228;
extern int lbl_8026A53C;

extern unsigned int fn_800C6DA4(void);
extern void fn_800C6DF8(unsigned int);
extern unsigned int fn_80188F44(int, void **, int *);
extern void fn_80133DD8();
extern unsigned int fn_8018920C(int, int);
extern unsigned int fn_80189B14(int, int, int *);
extern unsigned int fn_80189D3C(int, void *, int);
extern void fn_800C6034(int *);
extern void fn_80189C18(int);

void fn_800C6E58(void) {
    void *text;
    int handle;
    int value;
    unsigned int r;

    lbl_8026C298 = 0x1e;
    r = fn_800C6DA4();
    if (r != 0) {
        switch (r) {
        case 4: case 5: lbl_8026C258 = 0x29; break;
        case 6: lbl_8026C258 = 5; break;
        case 14: lbl_8026C258 = 0x1d; break;
        case 3: lbl_8026C258 = 0x28; break;
        case 13: lbl_8026C258 = 0x12c; break;
        default: lbl_8026C258 = 0x13; break;
        }
        fn_800C6DF8(r);
        return;
    }
    r = fn_80188F44(lbl_8026C2B8, &text, &lbl_8026C27C);
    if (r != 0) {
        switch (r) {
        case 4: case 5: lbl_8026C258 = 0x29; break;
        case 6: lbl_8026C258 = 5; break;
        case 14: lbl_8026C258 = 0x1d; break;
        case 3: lbl_8026C258 = 0x28; break;
        case 13: lbl_8026C258 = 0x12c; break;
        default: lbl_8026C258 = 0x13; break;
        }
        fn_800C6DF8(r);
        return;
    }
    fn_80133DD8(&lbl_8026C274, text, lbl_8026C27C);
    r = fn_8018920C(lbl_8026C2B8, lbl_8026C248);
    if (r != 0) {
        switch (r) {
        case 4: case 5: lbl_8026C258 = 0x29; break;
        case 6: lbl_8026C258 = 5; break;
        case 9: lbl_8026C258 = 0x12e; break;
        case 3: lbl_8026C258 = 0x28; break;
        case 13: lbl_8026C258 = 0x12c; break;
        case 12: lbl_8026C258 = 0x18; break;
        default: lbl_8026C258 = 0x13; break;
        }
        fn_800C6DF8(r);
        return;
    }
    r = fn_80189B14(lbl_8026C2B8, lbl_8026C248, &handle);
    if (r != 0) {
        switch (r) {
        case 4: case 5: lbl_8026C258 = 0x29; break;
        case 6: lbl_8026C258 = 5; break;
        case 3: lbl_8026C258 = 0x28; break;
        case 13: lbl_8026C258 = 0x12c; break;
        case 12: lbl_8026C258 = 0x18; break;
        default: lbl_8026C258 = 0x13; break;
        }
    } else {
        r = fn_80189D3C(handle, lbl_8026C244, 0x3144);
        fn_800C6034(&value);
        if (lbl_8026C264 != 0 && r == 0 && value != lbl_8026C264)
            r = 13;
        if (r != 0) {
            switch (r) {
            case 4: case 5: lbl_8026C258 = 0x29; break;
            case 6: lbl_8026C258 = 5; break;
            case 3: lbl_8026C258 = 0x28; break;
            case 10: case 12: lbl_8026C258 = 0x18; break;
            case 13: lbl_8026C258 = 0x12c; break;
            default: lbl_8026C258 = 0x13; break;
            }
        } else if (lbl_8026C228 != 1 && lbl_8026A53C != 0 && lbl_8026C244[0] == 0 && lbl_8026C244[0x106c] == 0 && lbl_8026C244[0x20d8] == 0) {
            lbl_8026C258 = 0x12f;
        } else {
            lbl_8026C258 = 0xb;
        }
    }
    fn_80189C18(handle);
    fn_800C6DF8(r);
}
