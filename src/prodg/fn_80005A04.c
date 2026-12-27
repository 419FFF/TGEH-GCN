#include "common.h"

extern const char lbl_801BBE08[];
extern void *fn_80170404(void *bank, const char *name, int flags);
extern void fn_8016FFF0(void *id, void *data);

void fn_80005A04(u8 *obj)
{
    void *node;

    node = fn_80170404(*(void **)(obj + 0x2C), lbl_801BBE08, 0x18);
    *(void **)(obj + 0x100) = node;
    fn_8016FFF0(node, obj + 0x108);
}
