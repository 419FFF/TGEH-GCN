#include "common.h"

typedef struct Edgar800F6A0C {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    char pad10[4];
    float unk14;
    char pad18[4];
    int unk1C;
    char pad20[0x598 - 0x20];
    char unk598[0x63C - 0x598];
    float unk63C;
    char pad640[0x654 - 0x640];
    char unk654[0xB40 - 0x654];
    float unkB40;
    float unkB44;
} Edgar800F6A0C;

extern int lbl_8026AA60;
extern Edgar800F6A0C *lbl_8026C3D8;
extern int lbl_8026A878;
extern float lbl_8026BE94;
extern float lbl_8026A710;
extern float lbl_8026C3D4;

extern void fn_800F6880(void);
extern void fn_800F8484(void);
extern void fn_800F85FC(void);
extern void fn_800F7D74(void);
extern void fn_800F6EA4(void *);
extern void fn_800F7C1C(void);
extern void fn_800F6BEC(void);
extern void fn_800F8A00(void);
extern void fn_800F9868(void);
extern int fn_80129604(int, const char *);
extern void fn_80128CEC(int, int);
extern int fn_800F0918(void);
extern void fn_800F92C0(void);

void fn_800F6A0C(void)
{
    Edgar800F6A0C *s = lbl_8026C3D8;

    if (lbl_8026AA60 == 0 && lbl_8026A878 == 4) {
        s->unkB44 = lbl_8026BE94;
        lbl_8026AA60 = 1;
    }
    if (s->unkC != 0) {
        fn_800F6880();
    } else {
        fn_800F8484();
        fn_800F85FC();
        fn_800F7D74();
        fn_800F6EA4(s->unk654);
        fn_800F6EA4(s->unk598);
        s->unk63C += lbl_8026A710;
        fn_800F7C1C();
        fn_800F6BEC();
        fn_800F8A00();
    }
    fn_800F9868();
    if (s->unkB40 >= s->unk14) {
        if (lbl_8026C3D4 == 0.0f) {
            fn_80128CEC(fn_80129604(lbl_8026C3D8->unk1C, "magnifysuccess"), 0);
        }
        lbl_8026C3D4 += lbl_8026A710;
        if (lbl_8026C3D4 > 0.75f) {
            s->unk0 = 1;
        }
    }
    if (fn_800F0918() != 0) {
        s->unk0 = 1;
    }
    if (s->unk0 != 0 || s->unk4 != 0 || s->unk8 != 0) {
        fn_800F92C0();
    }
}
