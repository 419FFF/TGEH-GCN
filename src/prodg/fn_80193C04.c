#include "common.h"

extern u8 lbl_8024A5C8[];
extern u8 *lbl_8024A578[];
extern volatile u32 lbl_8026CD40;
extern u8 lbl_8024A140[];
void fn_8013D88C(void *);
void fn_8013D8C4(void *);
void fn_8013D9A0(void *);
s32 fn_8013F3B0(void);

u8 *fn_80193C04(void) {
    u8 *found = 0;
    s32 id;
    u32 i;

    fn_8013D8C4(lbl_8024A5C8);
    id = fn_8013F3B0();
    for (i = 0; i < lbl_8026CD40; i++) {
        u8 *p = lbl_8024A578[i];
        if (*(s32 *)(p + 0x318) == id) {
            found = p + 0x32C;
            break;
        }
    }
    fn_8013D9A0(lbl_8024A5C8);
    return found;
}
