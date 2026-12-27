#include "common.h"

extern int lbl_8026C228;
extern int lbl_8026C670;
extern int lbl_8026C694;
extern void fn_8016EDA8(int);
extern void fn_8008D9F8(void);
extern void fn_8015F78C(int);

void fn_8012C3C4(void) {
    if (lbl_8026C228 == 1 || lbl_8026C228 == 2) {
        fn_8016EDA8(**(int **)(lbl_8026C670 + 0x28));
        fn_8016EDA8(lbl_8026C670);
        fn_8008D9F8();
    } else {
        fn_8015F78C(lbl_8026C694);
    }
}
