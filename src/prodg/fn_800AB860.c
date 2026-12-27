#include "common.h"

typedef struct Unk8026C218 {
    char pad[0x2c];
    int *unk2C;
} Unk8026C218;

extern u32 lbl_8026C228;
extern int lbl_8026BED4;
extern int lbl_8026BF0C;
extern Unk8026C218 *lbl_8026C218;
extern int lbl_8026CBA8;
extern int lbl_8026BEBC;
extern int lbl_8026BEE8;
extern void *lbl_801E1B24[];
extern char lbl_801C6530[];
extern int lbl_8026BEDC;
extern int lbl_8026AF68;
extern int lbl_8026BEE0;
extern char lbl_801C6434[];
void fn_8011A914(void);
void fn_80067328(void);
void fn_8005B2E8(int);
void fn_80071464(void);
void fn_80055D80(void);
void fn_800CCB08(int);
void fn_80182430(void);
void fn_8011A598(void);
void fn_8015FDCC(void);
void fn_8012AE28(void);
void fn_80169E94(void);
void fn_800AFA18(void);
void fn_8010B470(void);
void fn_800BAE50(void);
void fn_800BB900(void);
void fn_800BC638(void);
void fn_800BE470(void);
void fn_800BF8CC(void);
void fn_800C0994(void);
void fn_8006F0A4(void);
void fn_80005940(void);
void fn_80042F60(int);
void fn_800C54F8(int);
void fn_8016EFA4(Unk8026C218 *, int);
void fn_8012C3C4(void);
void fn_8006FE50(void);
int fn_800732EC(void);
void fn_801302E4(void);
void fn_800BA0D0(void);
void fn_80126184(void);
void fn_80124B90(void);
void fn_800B0344(void);
void fn_800B4AA8(void);
void fn_800B3F70(void);
void fn_8012F810(void);
void fn_8011BD94(void);
void fn_8005A8F8(void);
void fn_80071E38(void);
void fn_8013020C(void);
void fn_80114FB4(void);
void fn_8006F320(void);
void fn_8010EC50(void);
void fn_80115828(void);
void fn_80117230(void);
void fn_800AEB10(void);
void fn_80119834(void);
void fn_80063B90(void);
void fn_800833B8(void);
void fn_80092D9C(void);
void fn_80092484(void);
void fn_8015F78C(int);
void fn_80174308(void);
void fn_8009BFE4(void);
void fn_8015DF4C(void);
void fn_8012AFD8(int);
void fn_8012AE88(void);
void fn_8016EDA8(int);
void fn_8016EE5C(void);
void fn_8015FD18(void);
void fn_8007175C(void);
void fn_80171670(void *);
void fn_80169CA4(int, char *, int);
void fn_80169200(int);
void fn_80169388(void);
void fn_80183B24(char *);

void fn_800AB860(void) {
    u32 i;

    fn_8011A914();
    fn_80067328();
    fn_8005B2E8(1);
    fn_80071464();
    fn_80055D80();
    fn_800CCB08(lbl_8026C228);
    fn_80182430();
    fn_8011A598();
    fn_8015FDCC();
    fn_8012AE28();
    fn_80169E94();
    fn_800AFA18();
    fn_8010B470();
    switch (lbl_8026C228) {
    case 3:
        fn_800BAE50();
        break;
    case 4:
        fn_800BB900();
        break;
    case 5:
        fn_800BC638();
        break;
    case 6:
        fn_800BE470();
        break;
    case 7:
        fn_800BF8CC();
        break;
    case 8:
        fn_800C0994();
        break;
    }
    fn_8006F0A4();
    fn_80005940();
    fn_80042F60(lbl_8026BED4);
    fn_800C54F8(lbl_8026BF0C);
    if (lbl_8026C218->unk2C)
        fn_8016EFA4(lbl_8026C218, *lbl_8026C218->unk2C);
    fn_8012C3C4();
    fn_8006FE50();
    if (fn_800732EC() != 3)
        fn_801302E4();
    fn_800BA0D0();
    fn_80126184();
    fn_80124B90();
    fn_800B0344();
    fn_800B4AA8();
    fn_800B3F70();
    fn_8012F810();
    fn_8011BD94();
    fn_8005A8F8();
    fn_80071E38();
    fn_8013020C();
    fn_80114FB4();
    fn_8006F320();
    fn_8010EC50();
    fn_80115828();
    fn_80117230();
    fn_800AEB10();
    fn_80119834();
    fn_80063B90();
    fn_800833B8();
    fn_80092D9C();
    fn_80092484();
    fn_8015F78C(lbl_8026CBA8);
    fn_80174308();
    fn_8009BFE4();
    fn_8015DF4C();
    fn_8012AFD8(lbl_8026BEBC);
    fn_8012AE88();
    fn_8016EDA8(lbl_8026BEE8);
    lbl_8026BEE8 = 0;
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FDCC();
    fn_8007175C();
    for (i = 0; i < 20; i++) {
        if (lbl_801E1B24[i]) {
            fn_80171670(lbl_801E1B24[i]);
            lbl_801E1B24[i] = 0;
        }
    }
    fn_80169CA4(1, lbl_801C6530, 0xA04);
    if (lbl_8026BEDC != lbl_8026AF68)
        fn_80169200(lbl_8026BEDC);
    if (lbl_8026BEE0 != lbl_8026AF68)
        fn_80169200(lbl_8026BEE0);
    fn_80169388();
    fn_80183B24(lbl_801C6434);
}
