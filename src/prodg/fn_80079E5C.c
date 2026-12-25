#include "common.h"

typedef struct {
    u8 name[0x105C];
    u8 unk105C;
    s8 unk105D;
    s8 unk105E;
    u8 unk105F;
    u16 unk1060;
    s8 unk1062;
    s8 unk1063;
    s32 unk1064[2];
} Save79E5C;

extern Save79E5C *lbl_8026C244;
extern Save79E5C lbl_80213140;
extern u8 *lbl_801FD390[];
extern s32 lbl_8026A530;
extern s32 lbl_8026A544;
extern s32 lbl_8026A548;
extern s32 lbl_8026A54C;
extern s32 lbl_8026A554;
extern s32 lbl_8026A558;
extern s32 lbl_8026A55C;
extern s32 lbl_8026BBB8;
extern s32 lbl_8026BBBC;
extern s32 lbl_8026BBC0;
extern s32 lbl_8026BC78;
extern s32 lbl_8026BC7C;
extern s32 lbl_8026BC80;
extern s32 lbl_8026BC94;
extern s32 lbl_8026BCA4;
extern s32 lbl_8026C220;
extern s32 lbl_8026C224;
extern s16 lbl_8026C230;
extern u8 lbl_8026C231;
extern s16 lbl_8026C232;
extern u8 lbl_8026C233;

extern int fn_800732F4(void);
extern void fn_80074A70(char *, char *, char *, int, int);
extern void fn_80074A94(void);
extern void fn_8007716C(u8 *, char *);
extern void fn_80079154(int);
extern void fn_800AF610(Save79E5C *);
extern char *fn_800C5518(const char *);
extern void fn_800C644C(int, int);
extern void fn_800C6494(int);
extern void fn_800C65AC(int);
extern void fn_80129920(int);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_801341C8(char *, const char *);
extern void fn_801656DC(int);
extern void fn_801656F0(f32, f32, f32, f32);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_8018359C(void);

void fn_80079E5C(s32 arg0)
{
    char name[0x80];
    char title[0x200];

    if (lbl_8026A544 != 0 || lbl_8026A548 != 0 || lbl_8026A54C != 0) {
        lbl_8026A55C = 1;
    }
    if (arg0 == -1) {
        fn_80132F1C(name, "^0%s", lbl_8026C244[lbl_8026BCA4].name);
        fn_8007716C(lbl_801FD390[0] + 0xC, name);
        lbl_8026A558 = 0;
        lbl_8026A530 = 1;
        if (lbl_8026C244->unk1062 != lbl_8026C231 || lbl_8026C244->unk1063 != lbl_8026C233
            || lbl_8026C244->unk1060 != lbl_80213140.unk1060
            || lbl_8026C244->unk105D != lbl_80213140.unk105D
            || lbl_8026C244->unk105E != lbl_80213140.unk105E) {
            lbl_8026BBB8 = 1;
        } else {
            lbl_8026BBB8 = 0;
        }
        lbl_8026BBBC = 0;
        lbl_8026BBC0 = 0;
    }
    if (lbl_8026A558 > 1 && arg0 == -3) {
        if (lbl_8026A558 > 5) {
            int result = fn_800732F4();

            if (result == 0xB) {
                if (lbl_8026BBC0 != 0) {
                    fn_800C644C(lbl_8026BCA4, 1);
                    fn_800C65AC(3);
                    lbl_8026BBC0 = 0;
                    lbl_8026A558 = 2;
                } else {
                    lbl_8026C224 = lbl_8026C244[lbl_8026BCA4].unk105C;
                }
            } else if (result == 7) {
                lbl_8026BBC0 = 1;
            } else if (result == 3 || result == 4) {
                fn_80079154(2);
                lbl_8026BC94 = 0xE;
                lbl_8026A558 = 0;
                lbl_8026BC78 = 0;
            }
        } else {
            lbl_8026A558++;
        }
    }
    if (arg0 == -2 && lbl_8026A558 == 1 && lbl_8026A55C != 0) {
        char *yes;

        fn_80074A94();
        fn_8018359C();
        fn_801656F0(130.0f, 110.0f, 380.0f, 260.0f);
        fn_801656DC(lbl_8026C220);
        fn_80165734(0, 1, 1, 0);
        fn_80165748(4, 5);
        fn_801657CC(0.75f);
        fn_801657D4(0.75f);
        fn_801657DC(1.5f, 1.5f);
        fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
        fn_801341C8(title, fn_800C5518("MC_SETTINGS"));
        yes = fn_800C5518("YES");
        fn_80074A70(title, yes, fn_800C5518("NO"), 0, lbl_8026BBBC);
        fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
    }
    if (arg0 < -3 || arg0 > -1) {
        if (arg0 & 4) {
            if (lbl_8026A558 == 0) {
                fn_80129920(lbl_8026BC7C);
                fn_80129920(lbl_8026BC80);
                lbl_8026A558 = 1;
                if (lbl_8026BBB8 == 0 || lbl_8026A55C == 0) {
                    fn_800C6494(lbl_8026BCA4);
                    fn_800AF610(&lbl_8026C244[lbl_8026BCA4]);
                    lbl_8026A558 = 2;
                } else {
                    lbl_8026A554 = 1;
                }
            } else {
                if (lbl_8026BBB8 != 0) {
                    if (lbl_8026BBBC == 1) {
                        fn_800C6494(lbl_8026BCA4);
                        fn_800AF610(&lbl_8026C244[lbl_8026BCA4]);
                    } else {
                        s8 a;
                        s8 b;
                        s8 c;
                        s8 d;
                        u16 e;

                        fn_800C644C(lbl_8026BCA4, 1);
                        a = lbl_80213140.unk1062;
                        b = lbl_80213140.unk1063;
                        c = lbl_80213140.unk105D;
                        d = lbl_80213140.unk105E;
                        e = lbl_80213140.unk1060;
                        fn_800AF610(&lbl_8026C244[lbl_8026BCA4]);
                        lbl_80213140.unk1062 = a;
                        lbl_80213140.unk1063 = b;
                        lbl_80213140.unk1060 = e;
                        lbl_80213140.unk105D = c;
                        lbl_80213140.unk105E = d;
                        lbl_8026C230 = lbl_80213140.unk1062;
                        lbl_8026C232 = lbl_80213140.unk1063;
                        lbl_8026BC78 = 0x12;
                        fn_800C65AC(3);
                    }
                    lbl_8026A558 = 2;
                    lbl_8026A55C = 0;
                }
                lbl_8026A554 = 0;
            }
        } else if (arg0 & 2) {
            lbl_8026A554 = 0;
            fn_80079154(2);
        } else if ((arg0 & 0x40) && lbl_8026BBBC != 0) {
            lbl_8026BBBC--;
        } else if ((arg0 & 0x80) && lbl_8026BBBC == 0) {
            lbl_8026BBBC = 1;
        }
    }
}
