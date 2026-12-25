#include "common.h"

typedef struct {
    int x00;
    int x04;
    int x08;
    int pad0C[3];
    int x18;
    int pad1C[3];
    int x28;
    int x2C;
    int x30;
    int pad34[4];
    int x44;
    int x48;
    int x4C;
    float x50;
} Info_8009AF68;
extern int lbl_8026A670;
extern int lbl_8026A674;
extern int lbl_8026A678;
extern int lbl_8026A67C;
extern int lbl_8026BD90;
extern float lbl_8026BD94;
extern const char lbl_801C5740[];
extern Info_8009AF68 lbl_802052CC;
int fn_8015F140(const char *, int);
int fn_8015FC90(int, int);
int fn_80169720(int, int, int);

void fn_8009AF68(void) {
    if (lbl_8026A670 == 0) {
        lbl_8026A678 = fn_8015F140(lbl_801C5740, 0);
        lbl_8026BD90 = fn_8015FC90(lbl_8026A678, 0);
        lbl_802052CC.x28 = 4;
        lbl_802052CC.x2C = 5;
        lbl_802052CC.x00 = 2;
        lbl_802052CC.x04 = 2;
        lbl_802052CC.x30 = 0;
        lbl_802052CC.x48 = 0;
        lbl_802052CC.x44 = 0;
        lbl_802052CC.x4C = 2;
        lbl_802052CC.x50 = 0.0f;
        lbl_802052CC.x08 = lbl_8026BD90;
        lbl_802052CC.x18 = 3;
        lbl_8026A670 = fn_80169720(0x150, 1, 1);
        lbl_8026BD94 = 0.0f;
        lbl_8026A67C = 0;
        lbl_8026A674 = 0;
    }
}
