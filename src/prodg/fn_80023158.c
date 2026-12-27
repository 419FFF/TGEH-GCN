#include "common.h"

extern int lbl_8026C170;
extern char *lbl_8026BEAC;
extern unsigned int lbl_8026C6AC;
extern char **lbl_8026C6B0;
extern int lbl_8026C724;
extern void fn_801700B4(int, int *);
extern float fn_80185F04(int, int);
extern void fn_8012F85C(void *, int);

void fn_80023158(char *obj)
{
    unsigned int i;
    int a;
    int b;

    if (*(short *)(*(char **)(lbl_8026BEAC + 0x10) + lbl_8026C170 * 0x18 + 0x10) != 0) {
        for (i = 0; i < lbl_8026C6AC; i++) {
            if (*(unsigned short *)(lbl_8026C6B0[i] + 2) == lbl_8026C724) {
                fn_801700B4(*(int *)(*(char **)(lbl_8026C6B0[i] + 4) + 0x2c), &a);
                fn_801700B4(*(int *)(obj + 0x2c), &b);
                if (fn_80185F04(a + 0x30, b + 0x30) < *(float *)(lbl_8026C6B0[i] + 0x20)) {
                    fn_8012F85C(lbl_8026C6B0[i], 0);
                }
            }
        }
    }
}
