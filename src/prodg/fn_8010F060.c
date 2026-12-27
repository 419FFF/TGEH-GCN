#include "common.h"

typedef struct { char unk0[0x10]; short unk10; char unk12[6]; } Btn_8010F060;
typedef struct { char unk0[0x10]; Btn_8010F060 *btns; } Pad_8010F060;
extern Pad_8010F060 *lbl_8026BEAC;
extern int lbl_8026C15C, lbl_8026C1DC, lbl_8026C1EC, lbl_8026C1D0, lbl_8026C1F0;
extern int lbl_8026C4B0, lbl_8026C4C4, lbl_8026C4C8, lbl_8026C500, lbl_8026AB44;
extern float lbl_8026C4CC;
extern const char lbl_801CF7E8[], lbl_801CF804[];
extern const float lbl_801CF81C[], lbl_801CF820[];
extern void *lbl_80225ED8[];
extern void *fn_80129684(const char *);
extern void fn_80128CEC(void *, int);
extern void fn_8010CD8C(void);
extern void fn_8010CE34(void);
extern void fn_8010EF84(void);
extern void fn_80170440(void *, int);

void fn_8010F060(void)
{
    if (lbl_8026BEAC->btns[lbl_8026C15C].unk10 == -1) {
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        lbl_8026C4C4 = lbl_8026C4B0;
        lbl_8026C4B0 = 0xF;
        lbl_8026C500 = 1;
        lbl_8026C4CC = lbl_801CF81C[0];
        fn_8010CD8C();
        fn_8010CE34();
    }
    if (lbl_8026BEAC->btns[lbl_8026C1DC].unk10 != 0) {
        fn_80128CEC(fn_80129684(lbl_801CF804), 0);
        if (lbl_8026AB44 == 0) {
            fn_8010CD8C();
            lbl_8026C4B0 = 1;
        } else if (lbl_8026AB44 == 1) {
            lbl_8026C4C4 = 2;
            lbl_8026C4C8 = 0xC;
            lbl_8026C4B0 = 0xD;
            lbl_8026C4CC = lbl_801CF820[0];
        } else if (lbl_8026AB44 == 2) {
            fn_8010CD8C();
            lbl_8026C4B0 = 0;
            fn_8010EF84();
        }
    } else if (lbl_8026BEAC->btns[lbl_8026C1EC].unk10 != 0 || lbl_8026BEAC->btns[lbl_8026C1D0].unk10 == 1) {
        lbl_8026AB44--;
        if (lbl_8026AB44 < 0)
            lbl_8026AB44 = 2;
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        fn_80170440(lbl_80225ED8[0], lbl_8026AB44 == 0);
        fn_80170440(lbl_80225ED8[1], lbl_8026AB44 == 1);
        fn_80170440(lbl_80225ED8[2], lbl_8026AB44 == 2);
    } else if (lbl_8026BEAC->btns[lbl_8026C1F0].unk10 != 0 || lbl_8026BEAC->btns[lbl_8026C1D0].unk10 == -1) {
        lbl_8026AB44++;
        if (lbl_8026AB44 > 2)
            lbl_8026AB44 = 0;
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        fn_80170440(lbl_80225ED8[0], lbl_8026AB44 == 0);
        fn_80170440(lbl_80225ED8[1], lbl_8026AB44 == 1);
        fn_80170440(lbl_80225ED8[2], lbl_8026AB44 == 2);
    }
}
