#include "common.h"

extern void fn_8015D940(void *);
extern u32 fn_80133074(void *);
extern void *fn_80169720(u32, u32, u32);
void fn_8008F1A0(void *self, u32 *obj) {
    obj[0x114 / 4] = 4;
    obj[0x118 / 4] = 5;
    obj[0x14C / 4] &= ~2;
    fn_8015D940(self);
}
