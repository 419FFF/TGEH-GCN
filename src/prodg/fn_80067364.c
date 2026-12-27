#include "common.h"

void fn_80067364(void) {
    struct Entry { u16 *flags; void *data; int active; };
    extern struct Entry *lbl_8026A4A0;
    extern u32 lbl_8026A4A4;
    u32 i;
    extern void *lbl_8026C218;
    void fn_801700B4(void *, char **);
    int fn_80066F74(void *, char *);
    char *p = 0;
    if (lbl_8026C218) {
        fn_801700B4(lbl_8026C218, &p);
        for (i=0; i<lbl_8026A4A4; i++) {
            if (lbl_8026A4A0[i].active == 1 && fn_80066F74(lbl_8026A4A0[i].data, p+0x30))
                lbl_8026A4A0[i].flags[3] |= 0x10;
        }
    }
}
