#include "common.h"

extern char lbl_801E1478[];
extern float lbl_8026A680;
extern void *fn_800ADFD8(char *);
extern void fn_80174A88(void *, float);
extern void fn_8017454C(void);

void fn_8009C204(void) {
    char *obj = fn_800ADFD8(lbl_801E1478);

    if (obj != 0 && *(void **)(obj + 0x60) != 0) {
        fn_80174A88(*(void **)(obj + 0x60), lbl_8026A680);
    }
    fn_8017454C();
}
