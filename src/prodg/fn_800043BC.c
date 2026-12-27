#include "common.h"

extern void fn_8016EFA4(void *model, void *anim);
extern void fn_8016F350(void *list, void *model, int flags);
extern void fn_8011B3B0(void *obj);

void fn_800043BC(u8 *obj, void *list)
{
    fn_8016EFA4(*(void **)(obj + 0x2C), **(void ***)(*(u8 **)(obj + 0x2C) + 0x2C));
    fn_8016F350(list, *(void **)(obj + 0x2C), 8);
    fn_8011B3B0(obj);
}
