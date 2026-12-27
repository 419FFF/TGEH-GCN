#include "common.h"

extern char *lbl_8026C2BC;
extern int lbl_8026A8DC;
extern int fn_800F0918(void);
extern void fn_800CF454(void);
void fn_800CFF98(void) {
    struct Entry { int state; char pad[0x148]; };
    struct Menu { char pad0[0x138]; struct Entry entries[26]; char pad1[0x2360 - 0x138 - 26 * 0x14C]; int current; };
    struct Menu *menu = (struct Menu *)lbl_8026C2BC;

    if (fn_800F0918() != 0 && lbl_8026A8DC == 0) {
        lbl_8026A8DC = 1;
    }
    if (lbl_8026A8DC != 0 && menu->entries[menu->current].state == 2) {
        fn_800CF454();
    }
}
