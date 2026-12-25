#include "common.h"

extern int fn_80125E9C(void);
extern void fn_8018DDD0(int);
extern void fn_8015F78C(int);
extern int lbl_8026BB44;
extern struct Entry801FCF90 { unsigned int count; int items[4]; } lbl_801FCF90[27];

void fn_80071E38(void) {
    unsigned int i;
    unsigned int j;

    if (fn_80125E9C()) {
        if (lbl_8026BB44) {
            fn_8018DDD0(lbl_8026BB44);
        }
        for (i = 0; i < 27; i++) {
            for (j = 0; j < lbl_801FCF90[i].count; j++) {
                fn_8015F78C(lbl_801FCF90[i].items[j]);
            }
        }
    }
}
