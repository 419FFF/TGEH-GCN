#include "common.h"

typedef struct {
    char unk0[0x10];
    s16 value;
    char unk12[6];
} Input10ED34;

typedef struct {
    char unk0[0x10];
    Input10ED34 *inputs;
} Pad10ED34;

extern Pad10ED34 *lbl_8026BEAC;
extern s32 lbl_8026C15C, lbl_8026C1CC, lbl_8026C1D0, lbl_8026C1EC, lbl_8026C1F0, lbl_8026C1F4, lbl_8026C1F8;
extern s32 lbl_8026C4B0, lbl_8026C4C4, lbl_8026C4F4, lbl_8026C500;
extern float lbl_8026C4CC;
extern const char lbl_801CF7E8[];
extern const float lbl_801CF800[];
extern s8 lbl_80225E84[][5];
extern void fn_8010DFE4(void);
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);
extern void fn_8010CD8C(void);
extern void fn_8010CE34(void);
extern void fn_8010C3F4(int);

void fn_8010ED34(void)
{
    s32 old = lbl_8026C4F4;
    s16 confirm;

    fn_8010DFE4();
    confirm = lbl_8026BEAC->inputs[lbl_8026C15C].value;
    if (confirm == 1) {
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        lbl_8026C4C4 = lbl_8026C4B0;
        lbl_8026C4B0 = 0xF;
        lbl_8026C4CC = lbl_801CF800[0];
        lbl_8026C500 = confirm;
        fn_8010CD8C();
        fn_8010CE34();
    }
    if (lbl_8026C4F4 > -1) {
        if (lbl_8026BEAC->inputs[lbl_8026C1EC].value != 0 || lbl_8026BEAC->inputs[lbl_8026C1D0].value == 1) {
            lbl_8026C4F4 = lbl_80225E84[lbl_8026C4F4][0];
        } else if (lbl_8026BEAC->inputs[lbl_8026C1F0].value != 0 || lbl_8026BEAC->inputs[lbl_8026C1D0].value == -1) {
            lbl_8026C4F4 = lbl_80225E84[lbl_8026C4F4][1];
        } else if (lbl_8026BEAC->inputs[lbl_8026C1F4].value != 0 || lbl_8026BEAC->inputs[lbl_8026C1CC].value == -1) {
            lbl_8026C4F4 = lbl_80225E84[lbl_8026C4F4][2];
        } else if (lbl_8026BEAC->inputs[lbl_8026C1F8].value != 0 || lbl_8026BEAC->inputs[lbl_8026C1CC].value == 1) {
            lbl_8026C4F4 = lbl_80225E84[lbl_8026C4F4][3];
        }
        if (old != lbl_8026C4F4) {
            switch (lbl_8026C4F4) {
            case 0:
                fn_8010C3F4(4);
                break;
            case 1:
                fn_8010C3F4(0x100);
                break;
            case 2:
                fn_8010C3F4(0x40);
                break;
            case 3:
                fn_8010C3F4(2);
                break;
            case 4:
                fn_8010C3F4(0x80);
                break;
            case 5:
                fn_8010C3F4(8);
                break;
            case 6:
                fn_8010C3F4(0x200);
                break;
            case 7:
                fn_8010C3F4(1);
                break;
            }
        }
    }
}
