#include "common.h"

void fn_800892C0(u8 *arg0, u8 *arg1) {
    void fn_8015D940(u8 *);

    *(s32 *)(arg1 + 0x114) = 4;
    *(s32 *)(arg1 + 0x118) = 5;
    fn_8015D940(arg0);
}
