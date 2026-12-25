#include "common.h"

int fn_800E0C44(int arg0) {
    extern unsigned short *fn_800AE534(int, const char *);
    extern void fn_800CC010(int);
    extern void fn_8012F85C(void *, int);
    extern int lbl_8026BF2C;
    extern int lbl_8026C384;
    extern signed char lbl_8026A964[8];
    extern signed char lbl_8026C388[1];
    unsigned short *p;
    signed char *code = lbl_8026A964;

    if (code[lbl_8026C388[0]] == arg0) {
        lbl_8026C388[0]++;
        if (lbl_8026C388[0] == 4) {
            p = fn_800AE534(lbl_8026BF2C, "ClackerGameSuccess");
            if (*p != 0) {
                fn_8012F85C(p, 0);
                lbl_8026C384 = 1;
                fn_800CC010(0x13);
            }
        }
        return 1;
    }
    return 0;
}
