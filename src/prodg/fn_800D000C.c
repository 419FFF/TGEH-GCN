#include "common.h"

extern const char lbl_801C90EC[];
extern const char lbl_801C9110[];
extern const char lbl_801C913C[];
extern const char lbl_801C9160[];
extern void *lbl_8026C2BC;
extern void *fn_800ADFD8(const char *);
extern void fn_8011BE2C(void *, const char *);
extern void fn_800CDC18(void);
extern void fn_8003C828(s32);
extern void fn_80068114(void);
extern void fn_80169C38(void *);
extern void fn_80125890(s32);

void fn_800D000C(void) {
    fn_8011BE2C(fn_800ADFD8(lbl_801C90EC), lbl_801C9110);
    fn_8011BE2C(fn_800ADFD8(lbl_801C913C), lbl_801C9110);
    fn_8011BE2C(fn_800ADFD8(lbl_801C9160), lbl_801C9110);
    fn_800CDC18();
    fn_8003C828(0);
    fn_80068114();
    fn_80169C38(lbl_8026C2BC);
    fn_80125890(0);
}
