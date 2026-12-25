#include "common.h"

extern int lbl_8026B950;
extern int lbl_8026B958;
extern int lbl_8026B95C;
extern int lbl_8026B960;
extern int lbl_8026B964;
extern int lbl_8026A7B8;
extern char lbl_801C1024[];
extern char lbl_801C103C[];
extern char lbl_801C1058[];
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern int fn_8015F140(char*, int);
extern int fn_8015FC90(int, int);
extern void fn_80005EFC(float*, float);

struct Src556DC {
    float unk0;
    float unk4;
    float unk8;
    float unkC[7];
    float unk28;
    float unk2C;
    float unk30;
    float unk34;
    float unk38[3];
    float unk44;
    float unk48[10];
    float unk70;
};

struct Dst556DC {
    float unk0[3];
    float unkC;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
};

void fn_80055CE0(void) {
    lbl_8026B950 = 0;
    fn_8012C714();
    lbl_8026B958 = fn_8015F140(lbl_801C1024, 0);
    lbl_8026B95C = fn_8015FC90(lbl_8026B958, 0);
    lbl_8026B960 = 0;
    if (lbl_8026A7B8 == 0) {
        lbl_8026A7B8 = fn_8015F140(lbl_801C103C, 0);
    }
    lbl_8026B960 = fn_8015F140(lbl_801C1058, 0);
    lbl_8026B964 = fn_8015FC90(lbl_8026B960, 0);
    fn_8012C77C();
}
