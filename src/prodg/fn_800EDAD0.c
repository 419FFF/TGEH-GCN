#include "common.h"

typedef struct Level_EDAD0 {
    int done;
    char pad4[0xC];
    void *model;
    char pad14[0x7C];
    float unk90;
    char pad94[0xA74];
    float unkB08;
    float unkB0C;
    float unkB10;
} Level_EDAD0;

typedef struct State_EDAD0 {
    char pad0[0x134];
    int state;
} State_EDAD0;

extern Level_EDAD0 lbl_8021CAB4;
extern State_EDAD0 lbl_8021D5E8;
extern float lbl_8021CABC[4];
extern float lbl_8026BE94;
extern float lbl_8021CBB0[82];
extern signed char lbl_8021D558[144];
extern int lbl_8021D71C[4];

extern void fn_800F061C(char *, int);
extern void fn_800EF704(int);
extern int fn_800EF688(void);
extern float fn_80186070(float *);
extern void fn_80185E90(float *);
extern void fn_800EF370(void);
extern void fn_800EE474(void);
extern void fn_8016FFF0(void *, void *);
extern float fn_8018566C(float);
extern void fn_800F0210(void);
extern int fn_800F02BC(void);
extern void fn_800EE350(void);
extern void fn_800EE920(void);
extern void fn_800EEAEC(void);
extern void fn_800EFC28(void);
extern void fn_800F00AC(void);
extern int fn_800F0918(void);
extern int fn_800F03A8(void);

void fn_800EDAD0(void)
{
    float mtx[4][4];

    switch (lbl_8021D5E8.state) {
    case 8:
        fn_800F061C("AnimationFramesLeversStart", 9);
        lbl_8021CABC[0] = lbl_8026BE94;
        break;
    case 10:
        fn_800EF704(1);
        if (fn_800EF688() == 0)
            lbl_8021D5E8.state = 9;
        break;
    case 9:
        if (fn_80186070(lbl_8021CBB0) > 0.5f) {
            fn_800EF704(3);
        } else {
            fn_80185E90(lbl_8021CBB0);
            fn_800EF704(0);
        }
        fn_800EF370();
        fn_800EE474();
        if (lbl_8021D558[0] > 15)
            lbl_8021D71C[0] = 11;
        break;
    case 11:
        fn_800EF704(2);
        fn_800EF370();
        fn_8016FFF0(lbl_8021CAB4.model, mtx);
        if (fn_8018566C(lbl_8021CAB4.unk90 - (mtx[3][0] + -380.0f)) < 50.0f) {
            lbl_8021D5E8.state = 14;
            lbl_8021CAB4.unkB0C = 0.0f;
            lbl_8021CAB4.unkB08 = 0.0f;
            lbl_8021CAB4.unkB10 = -30.0f;
        }
        break;
    case 14:
        fn_800F0210();
        if (fn_800F02BC() != 0)
            lbl_8021D5E8.state = 15;
        break;
    case 15:
        lbl_8021CAB4.done = 1;
        break;
    case 16:
        fn_800EE350();
        break;
    }
    fn_800EE920();
    fn_800EEAEC();
    fn_800EFC28();
    fn_800F00AC();
    if (fn_800F0918() != 0 || lbl_8021CAB4.done != 0) {
        lbl_8021CAB4.done = 1;
        fn_800EE350();
    } else if (fn_800F03A8() != 0) {
        lbl_8021CAB4.done = 0;
        fn_800EE350();
    }
}
