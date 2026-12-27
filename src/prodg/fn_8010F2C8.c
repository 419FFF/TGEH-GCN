#include "common.h"

typedef struct {
    f32 x;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 w;
    s16 unk12;
    s32 unk14;
} PadButton_F2C8;
typedef struct {
    u8 unk0[0x10];
    PadButton_F2C8 *btn;
} PadState_F2C8;

extern s16 lbl_8026C230[1], lbl_8026C232[1], lbl_8026C234[1];
extern s16 lbl_8026C4A0, lbl_8026C4A2, lbl_8026C4A4;
extern s32 lbl_8026C4B0, lbl_8026C4C4, lbl_8026C4C8;
extern f32 lbl_8026C4CC;
extern u32 lbl_8026A828;
extern s32 lbl_8026AB48, lbl_8026AB6C, lbl_8026AB70;
extern s32 lbl_8026C1CC, lbl_8026C1D0, lbl_8026C1DC, lbl_8026C1E4, lbl_8026C1EC, lbl_8026C1F0, lbl_8026C1F4, lbl_8026C1F8;
extern PadState_F2C8 *lbl_8026BEAC;
extern char lbl_80225D64[], lbl_80225DE4[];
extern void *lbl_80225EE4[3];
extern char lbl_801CF7E8[], lbl_801CF804[], lbl_801CF824[], lbl_801CF840[], lbl_801CF85C[], lbl_801CF878[];
extern char lbl_801CF894[], lbl_801CF8B0[], lbl_801CF8CC[], lbl_801CF8E4[], lbl_801CF8F8[], lbl_801CF90C[];
int fn_80132F1C(char *, const char *, ...);
int fn_80129684(const char *);
int fn_80128CEC(int, int);
int fn_801295E8(int, f32);
void fn_80125C88(f32);
void fn_80125CA8(f32);
void fn_80125CCC(f32);
void fn_80170440(void *, int);

void fn_8010F2C8(int arg0)
{
    int up, down;

    if (arg0 != 0) {
        lbl_8026C4A0 = lbl_8026C230[0];
        lbl_8026C4A2 = lbl_8026C234[0];
        lbl_8026C4A4 = lbl_8026C232[0];
        switch (lbl_8026A828) {
        case 0:
            fn_80132F1C(lbl_80225D64, lbl_801CF824);
            fn_80132F1C(lbl_80225DE4, lbl_801CF840);
            break;
        case 1:
            fn_80132F1C(lbl_80225D64, lbl_801CF85C);
            fn_80132F1C(lbl_80225D64, lbl_801CF878);
            break;
        case 2:
            fn_80132F1C(lbl_80225D64, lbl_801CF894);
            fn_80132F1C(lbl_80225D64, lbl_801CF8B0);
            break;
        case 3:
            fn_80132F1C(lbl_80225D64, lbl_801CF824);
            fn_80132F1C(lbl_80225D64, lbl_801CF840);
            break;
        case 4:
            fn_80132F1C(lbl_80225D64, lbl_801CF824);
            fn_80132F1C(lbl_80225D64, lbl_801CF840);
            break;
        }
    }
    if (lbl_8026BEAC->btn[lbl_8026C1E4].w != 0) {
        fn_80128CEC(fn_80129684(lbl_801CF804), 0);
        lbl_8026C230[0] = lbl_8026C4A0;
        lbl_8026C4C4 = 0xC;
        lbl_8026C4C8 = 2;
        lbl_8026C4B0 = 0xD;
        lbl_8026C4CC = 0.0f;
        lbl_8026C234[0] = lbl_8026C4A2;
        lbl_8026C232[0] = lbl_8026C4A4;
        fn_80125C88(lbl_8026C230[0] * 0.1f);
        fn_80125CCC(lbl_8026C234[0] * 0.1f);
        fn_80125CA8(lbl_8026C232[0] * 0.1f);
    } else if (lbl_8026BEAC->btn[lbl_8026C1DC].w != 0) {
        fn_80128CEC(fn_80129684(lbl_801CF8CC), 0);
        lbl_8026C4C4 = 0xC;
        lbl_8026C4C8 = 2;
        lbl_8026C4B0 = 0xD;
        lbl_8026C4CC = 0.0f;
    } else if (lbl_8026BEAC->btn[lbl_8026C1EC].w != 0 || lbl_8026BEAC->btn[lbl_8026C1D0].w == 1) {
        if (--lbl_8026AB48 < 0)
            lbl_8026AB48 = 2;
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        fn_80170440(lbl_80225EE4[0], lbl_8026AB48 == 0);
        fn_80170440(lbl_80225EE4[1], lbl_8026AB48 == 1);
        fn_80170440(lbl_80225EE4[2], lbl_8026AB48 == 2);
    } else if (lbl_8026BEAC->btn[lbl_8026C1F0].w != 0 || lbl_8026BEAC->btn[lbl_8026C1D0].w == -1) {
        if (++lbl_8026AB48 > 2)
            lbl_8026AB48 = 0;
        fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
        fn_80170440(lbl_80225EE4[0], lbl_8026AB48 == 0);
        fn_80170440(lbl_80225EE4[1], lbl_8026AB48 == 1);
        fn_80170440(lbl_80225EE4[2], lbl_8026AB48 == 2);
    } else {
        up = 0;
        down = 0;
        if (lbl_8026BEAC->btn[lbl_8026C1F4].x != 0.0f || lbl_8026BEAC->btn[lbl_8026C1CC].x < -lbl_8026BEAC->btn[lbl_8026C1CC].unk8)
            up = 1;
        if (lbl_8026BEAC->btn[lbl_8026C1F8].x != 0.0f || lbl_8026BEAC->btn[lbl_8026C1CC].x > lbl_8026BEAC->btn[lbl_8026C1CC].unk8)
            down = 1;
        if (up) {
            if (++lbl_8026AB6C == 5)
                lbl_8026AB6C = 0;
        } else {
            lbl_8026AB6C = 0;
        }
        if (!down) {
            lbl_8026AB70 = 0;
        } else {
            if (++lbl_8026AB70 == 5)
                lbl_8026AB70 = 0;
        }
        if (lbl_8026AB6C == 1) {
            switch (lbl_8026AB48) {
            case 0:
                if (lbl_8026C230[0] > 0) {
                    lbl_8026C230[0]--;
                    fn_80125C88(lbl_8026C230[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF8E4), lbl_8026C230[0] * 0.1f * 0.6f);
                    fn_80128CEC(fn_80129684(lbl_801CF8E4), 0);
                }
                break;
            case 1:
                if (lbl_8026C232[0] > 0) {
                    lbl_8026C232[0]--;
                    fn_80125CA8(lbl_8026C232[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF8F8), lbl_8026C232[0] * 0.1f);
                    fn_80128CEC(fn_80129684(lbl_801CF8F8), 0);
                }
                break;
            case 2:
                if (lbl_8026C234[0] > 0) {
                    lbl_8026C234[0]--;
                    fn_80125CCC(lbl_8026C234[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF90C), lbl_8026C234[0] * 0.1f);
                    fn_80128CEC(fn_80129684(lbl_801CF90C), 0);
                }
                break;
            }
        }
        if (lbl_8026AB70 == 1) {
            switch (lbl_8026AB48) {
            case 0:
                if (lbl_8026C230[0] <= 9) {
                    lbl_8026C230[0]++;
                    fn_80125C88(lbl_8026C230[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF8E4), lbl_8026C230[0] * 0.1f * 0.6f);
                    fn_80128CEC(fn_80129684(lbl_801CF8E4), 0);
                }
                break;
            case 1:
                if (lbl_8026C232[0] <= 9) {
                    lbl_8026C232[0]++;
                    fn_80125CA8(lbl_8026C232[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF8F8), lbl_8026C232[0] * 0.1f);
                    fn_80128CEC(fn_80129684(lbl_801CF7E8), 0);
                }
                break;
            case 2:
                if (lbl_8026C234[0] <= 9) {
                    lbl_8026C234[0]++;
                    fn_80125CCC(lbl_8026C234[0] * 0.1f);
                    fn_801295E8(fn_80129684(lbl_801CF90C), lbl_8026C234[0] * 0.1f);
                    fn_80128CEC(fn_80129684(lbl_801CF90C), 0);
                }
                break;
            }
        }
    }
}
