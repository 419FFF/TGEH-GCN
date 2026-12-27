#include "common.h"

typedef struct { char pad0[0x10]; short unk10; char pad12[6]; } Ent_66D80;
typedef struct { char pad0[0x10]; Ent_66D80 *unk10; } Obj_66D80;
extern unsigned int lbl_8026BAB4;
extern float lbl_8026BAB8;
extern float lbl_8026BAA0;
extern float lbl_8026BAA4;
extern float lbl_8026BAA8;
extern float lbl_8026BAAC;
extern int lbl_8026BAB0;
extern Obj_66D80 *lbl_8026BEAC;
extern int lbl_8026C180;
extern int lbl_8026C1DC;
extern void fn_8006589C(void);
extern void fn_80065AC4(void);
extern void fn_800C1070(int, int);

void fn_80066D80(void)
{
    switch (lbl_8026BAB4) {
    case 1:
        fn_8006589C();
        lbl_8026BAB4 = 2;
        break;
    case 2:
        lbl_8026BAB8 += 0.05f;
        if (lbl_8026BAB8 > 1.0f) {
            lbl_8026BAB8 = 1.0f;
        }
        lbl_8026BAA4 = lbl_8026BAA0;
        lbl_8026BAA0 -= 1.5f;
        if (lbl_8026BAB0) {
            lbl_8026BAA4 = 0.0f;
            lbl_8026BAA0 = 0.0f;
            lbl_8026BAA8 = 0.0f;
            lbl_8026BAAC = 0.0f;
            lbl_8026BAB4 = 6;
            lbl_8026BAB0 = 0;
        }
        break;
    case 6:
        lbl_8026BAA4 = lbl_8026BAA0;
        lbl_8026BAA0 += 1.5f;
        if (lbl_8026BAA4 > 30.0f) {
            lbl_8026BAAC = lbl_8026BAA8;
            lbl_8026BAA8 += 1.5f;
        }
        if (lbl_8026BAB0) {
            if (lbl_8026BEAC && (lbl_8026BEAC->unk10[lbl_8026C1DC].unk10 || lbl_8026BEAC->unk10[lbl_8026C180].unk10)) {
                lbl_8026BAB4 = 5;
            }
        }
        if (lbl_8026BAB0 && !lbl_8026BEAC) {
            lbl_8026BAB4 = 5;
        }
        break;
    case 4:
        break;
    case 5:
        lbl_8026BAB8 -= 0.1f;
        if (lbl_8026BAB8 < 0.0f) {
            lbl_8026BAB8 = 0.0f;
            lbl_8026BAB4 = 3;
        }
        break;
    case 3:
        fn_80065AC4();
        lbl_8026BAB4 = 4;
        fn_800C1070(0xB, 0);
        break;
    }
}
