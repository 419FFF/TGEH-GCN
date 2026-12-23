#include "common.h"

extern int lbl_80244EA0[128];
extern int lbl_8026CCEC;
void fn_8018ECD0(void);
int fn_8018EFB4(void *source, int size);

void fn_8018F07C(void) {
    int i;
    int *entry;

    fn_8018ECD0();
    entry = lbl_80244EA0;
    for (i = 0; i < 64; i++) {
        *entry++ = 0;
    }
    lbl_8026CCEC = fn_8018EFB4(lbl_80244EA0, 0x100);
}
