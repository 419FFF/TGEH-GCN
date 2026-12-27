#include "common.h"

struct MenuEnt { int unk0; int state; void (*cb)(int); };
extern struct MenuEnt *lbl_801FD350[];
extern int lbl_8026BC90;
extern int lbl_8026BC98;
extern int lbl_8026BC78;
extern int lbl_8026A538;
extern int lbl_8026A53C;
extern unsigned char *lbl_8026C244;
extern int fn_80072D5C(int);
extern void fn_80072C04(int);
extern void fn_80079154(int);
extern void fn_800AF568(void);
extern void fn_80073B3C(void);

void fn_8007B314(void)
{
    if (fn_80072D5C(0x40) != 0 && lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
        fn_80072C04(3);
        lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(0x40);
    }
    if (fn_80072D5C(0x80) != 0 && lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
        fn_80072C04(3);
        lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(0x80);
    }
    if (fn_80072D5C(0x10) != 0 && lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
        fn_80072C04(3);
        lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(0x10);
    }
    if (fn_80072D5C(0x20) != 0 && lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
        fn_80072C04(3);
        lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(0x20);
    }
    if (fn_80072D5C(0xA) != 0) {
        if (lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
            lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(2);
            fn_80072C04(2);
        } else if (lbl_8026BC90 != 0) {
            fn_80079154(2);
        } else {
            fn_80072C04(2);
        }
    }
    if (fn_80072D5C(4) != 0) {
        fn_80072C04(1);
        if (lbl_801FD350[lbl_8026BC90][lbl_8026BC98].state == 10 || lbl_801FD350[lbl_8026BC90][lbl_8026BC98].state == 7) {
            lbl_8026A538 = 0;
            lbl_8026A53C = 0;
            if (lbl_801FD350[lbl_8026BC90][lbl_8026BC98].state == 7) {
                lbl_8026A53C = 1;
                if (lbl_8026C244[0] == 0 && lbl_8026C244[0x106c] == 0 && lbl_8026C244[0x20d8] == 0) {
                    lbl_8026A538 = 1;
                }
            }
            fn_800AF568();
            fn_80073B3C();
            lbl_8026BC78 = lbl_801FD350[lbl_8026BC90][lbl_8026BC98].state;
        } else if (lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb != 0) {
            lbl_801FD350[lbl_8026BC90][lbl_8026BC98].cb(4);
        } else {
            fn_80079154(4);
        }
    }
}
