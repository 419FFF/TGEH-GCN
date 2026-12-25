#include "common.h"

typedef struct {
    char pad0[0x105C];
    unsigned char unk105C;
    signed char unk105D;
    signed char unk105E;
    char pad105F;
    unsigned short unk1060;
    signed char unk1062;
    signed char unk1063;
    char pad1064[0x106C - 0x1064];
} Save80079D78;

extern Save80079D78 lbl_80213140;
extern int lbl_8026BC78;
extern int lbl_8026BC7C;
extern int lbl_8026BC80;
extern int lbl_8026BC90;
extern int lbl_8026BC94;
extern int lbl_8026BCA4;
extern int lbl_8026C224;
extern Save80079D78 *lbl_8026C244;
extern void fn_80129920(int);
extern void fn_800C644C(int, int);
extern void fn_800AF610(Save80079D78 *);
extern int fn_800732F4(void);

void fn_80079D78(int arg0)
{
    if (arg0 == -1) {
        fn_80129920(lbl_8026BC7C);
        fn_80129920(lbl_8026BC80);
        fn_800C644C(lbl_8026BCA4, 1);
        {
            int a = lbl_80213140.unk1062;
            int b = lbl_80213140.unk1063;
            int c = lbl_80213140.unk105D;
            int d = lbl_80213140.unk105E;
            unsigned short e = lbl_80213140.unk1060;

            fn_800AF610(&lbl_8026C244[lbl_8026BCA4]);
            lbl_80213140.unk1062 = a;
            lbl_80213140.unk1063 = b;
            lbl_80213140.unk1060 = e;
            lbl_80213140.unk105D = c;
            lbl_80213140.unk105E = d;
        }
        lbl_8026BC78 = 0x12;
    }
    if (arg0 == -3 && lbl_8026BC90 == lbl_8026BC94 && fn_800732F4() == 0xB) {
        lbl_8026C224 = lbl_8026C244[lbl_8026BCA4].unk105C;
    }
}
