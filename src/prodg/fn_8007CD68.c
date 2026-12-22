#include "common.h"

void fn_8007CD68(void *arg0, void *arg1) {
    void fn_8015D940(void *);
    fn_8015D940(arg0);
    M2C_FIELD(arg1, u32 *, 0x14C) &= ~2;
}
