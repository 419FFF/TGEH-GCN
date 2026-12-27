#include "common.h"

extern void *fn_80170404(void *, const char *, s32);
extern const char lbl_801BC230[];
extern const char lbl_801BC238[];
extern const char lbl_801BC240[];
extern const char lbl_801BC248[];
void fn_80009518(void **self)
{
    u8 *object = self[0];

    self[10] = fn_80170404(*(void **)(object + 0x2C), lbl_801BC230, 0x18);
    self[11] = fn_80170404(*(void **)(object + 0x2C), lbl_801BC238, 0x18);
    self[12] = fn_80170404(*(void **)(object + 0x2C), lbl_801BC240, 0x18);
    self[13] = fn_80170404(*(void **)(object + 0x2C), lbl_801BC248, 0x18);
}
