#include "common.h"

extern void fn_80014E1C(u8 *a);
extern void fn_80169C38(void *p);

void fn_8001573C(u8 *a)
{
    if (*(s32 *)(*(u8 **)(a + 0x100) + 0xB8) != 0) {
        fn_80014E1C(a);
    }
    fn_80169C38(*(void **)(a + 0x100));
}
