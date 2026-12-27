#include "common.h"

void fn_8006252C(unsigned char *p)
{
    typedef struct { char pad[0x10]; short h10; char pad12[6]; } Entry;
    typedef struct { char pad[0x10]; Entry *entries; } Table;
    extern Table *lbl_8026BEAC;
    extern int lbl_8026C168;
    extern int lbl_8026C1E0;
    extern int lbl_8026A470;
    extern int lbl_8026A474;

    if (*(int *)(p + 0x4E0) > 0 &&
        (lbl_8026BEAC->entries[lbl_8026C168].h10 != 0 ||
         lbl_8026BEAC->entries[lbl_8026C1E0].h10 != 0)) {
        lbl_8026A470 = 1;
        if (lbl_8026BEAC->entries[lbl_8026C1E0].h10 != 0) {
            lbl_8026A474 = 1;
        }
    }
}
