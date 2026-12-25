#include "common.h"

void fn_80166CDC(u8 *obj)
{
    extern void fn_80169C38(void *);
    if (*(void **)(obj + 0x30)) {
        fn_80169C38(*(void **)(obj + 0x30));
    }
    fn_80169C38(obj);
}
