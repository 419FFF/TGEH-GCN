#include "common.h"

typedef struct { char pad[2]; unsigned short unk2; char pad4[0x10]; int unk14; } S_800377B0_I;
typedef struct { int unk0; char pad4[0x330]; int unk334; int unk338; float unk33C; } S_800377B0;
extern int lbl_8026BE9C, lbl_8026BEA8, lbl_8026B8EC, lbl_8026B900, lbl_8026C744;
extern unsigned int lbl_8026C6AC;
extern S_800377B0_I **lbl_8026C6B0;
extern char lbl_801E0FE4[];
void fn_800B7920(float);
int fn_80129FD8(void);
void fn_801267A4(int, int, char *);
void fn_800B7694(int);
int fn_8012E954(void *, S_800377B0_I *);
void fn_8012F85C(S_800377B0_I *, int);
void fn_801268E8(void);

void fn_800377B0(void *arg0, S_800377B0 *p) {
    unsigned int i;

    if (lbl_8026BE9C == lbl_8026BEA8) {
        p->unk33C = 0.25f;
        fn_800B7920(0.25f);
        p->unk0 = 0x3F;
        p->unk334 = 0;
        if (fn_80129FD8() == 0) {
            fn_801267A4(0, 0, lbl_801E0FE4);
        }
        fn_800B7694(1);
        lbl_8026B8EC = 1;
        lbl_8026B900 = 1;
        for (i = 0; i < lbl_8026C6AC; i++) {
            S_800377B0_I *item = lbl_8026C6B0[i];

            if (item->unk2 == lbl_8026C744) {
                if (item->unk14 != 0) {
                    if (fn_8012E954(arg0, item) != 0) {
                        fn_8012F85C(lbl_8026C6B0[i], 0);
                    }
                } else {
                    fn_8012F85C(item, 0);
                }
            }
        }
    }
    fn_801268E8();
}
