#include "common.h"

typedef struct { char unk0[0x2c]; int unk2C; } Obj10CE34;
extern unsigned int lbl_8026C228;
extern int lbl_8026C4AC;
extern int lbl_8026C4B8;
extern int lbl_8026C4BC;
extern int lbl_8026C4C0;
extern int lbl_8026C4C8;
extern Obj10CE34 *lbl_80225EAC[6];
extern void fn_800AED80(Obj10CE34 *);
extern void fn_8016F350(int, int, int);
extern void fn_8016FEC0(int);

void fn_8010CE34(void)
{
    lbl_8026C4B8 = 0;
    switch (lbl_8026C228) {
    case 3:
        lbl_8026C4C0 = 0;
        lbl_8026C4C8 = 3;
        break;
    case 4:
        lbl_8026C4C0 = 1;
        lbl_8026C4C8 = 4;
        break;
    case 5:
        lbl_8026C4C0 = 2;
        lbl_8026C4C8 = 5;
        break;
    case 6:
        lbl_8026C4C0 = 3;
        lbl_8026C4C8 = 6;
        break;
    case 7:
        lbl_8026C4C0 = 4;
        lbl_8026C4C8 = 7;
        break;
    case 8:
        lbl_8026C4C0 = 5;
        lbl_8026C4C8 = 8;
        break;
    }
    fn_800AED80(lbl_80225EAC[lbl_8026C4BC]);
    fn_800AED80(lbl_80225EAC[lbl_8026C4C0]);
    fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4BC]->unk2C, 8);
    fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4C0]->unk2C, 8);
    fn_8016FEC0(lbl_80225EAC[lbl_8026C4BC]->unk2C);
    fn_8016FEC0(lbl_80225EAC[lbl_8026C4C0]->unk2C);
}
