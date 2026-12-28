#include "common.h"

extern const char lbl_801CE434[];
extern char *fn_800AE5E0(const char *);
extern void fn_80169C38(int);
extern int lbl_8026C438;
extern int lbl_8026C43C;

void fn_801039B8(void) {
    fn_80169C38(*(int *)(fn_800AE5E0(lbl_801CE434) + 0x100));
    lbl_8026C438 = 0;
    lbl_8026C43C = 0;
}
