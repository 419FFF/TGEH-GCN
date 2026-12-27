#include "common.h"

extern void fn_8015D940(void *, u32 *);
extern u32 fn_80133074(void *);
extern void *fn_80169720(u32, u32, u32);
void fn_800C300C(void **obj, void **args) {
    obj[8] = fn_80169720(fn_80133074(*args) * 16, 1, 1);
}
