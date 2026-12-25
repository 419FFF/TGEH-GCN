#include "common.h"

void fn_800EE388(void) {
    typedef struct { char pad0[0x2C]; int unk2C; } Sub;
    typedef struct {
        int unk0;
        char pad4[0x54];
        int unk58;
        char pad5C[0xA0 - 0x5C];
        char unkA0[0x98];
        int unk138;
        char pad13C[0x17C - 0x13C];
        char unk17C[0xAC4 - 0x17C];
        Sub *unkAC4;
        char unkAC8[0xB1C - 0xAC8];
        int unkB1C;
        int unkB20;
    } Work;
    extern Work lbl_8021CAB4;
    extern int lbl_8026BE9C, lbl_8026BF2C, lbl_8026C6F8, lbl_8026CBA4, lbl_8026C228;
    extern const char lbl_801CC550[];
    void fn_80182430(void);
    void fn_80023B28(int);
    void fn_8005B068(int);
    void fn_800B76DC(int);
    void fn_800B73EC(void);
    void fn_8016FB30(int, void *, int);
    void fn_8016FEC0(int);
    int fn_800ADFD8(const char *);
    void fn_800AEEA8(int);
    void fn_800AF118(int);
    void fn_8012F8AC(int, int, int);
    void fn_8016EDA8(int);
    void fn_8017490C(void);
    void fn_801265B8(int);
    void fn_8012AE58(void);
    void fn_80068114(void);

    fn_80182430();
    fn_80023B28(lbl_8026BE9C);
    fn_8005B068(1);
    fn_800B76DC(0);
    fn_800B73EC();
    fn_8016FB30(lbl_8021CAB4.unk58, lbl_8021CAB4.unkA0, 0);
    fn_8016FB30(lbl_8021CAB4.unk138, lbl_8021CAB4.unk17C, 0);
    fn_8016FB30(lbl_8021CAB4.unkAC4->unk2C, lbl_8021CAB4.unkAC8, 0);
    fn_8016FEC0(lbl_8021CAB4.unk58);
    fn_8016FEC0(lbl_8021CAB4.unk138);
    fn_800AEEA8(fn_800ADFD8(lbl_801CC550));
    fn_800AF118(fn_800ADFD8(lbl_801CC550));
    if (lbl_8021CAB4.unk0 != 0) {
        fn_8012F8AC(lbl_8026C6F8, lbl_8026BF2C, lbl_8026BF2C);
    }
    fn_8016EDA8(lbl_8021CAB4.unkB1C);
    lbl_8026CBA4 = lbl_8021CAB4.unkB20;
    fn_8017490C();
    fn_801265B8(lbl_8026C228);
    fn_8012AE58();
    fn_80068114();
}
