#include "common.h"

int fn_8003C84C(void)
{
    extern u8 *lbl_8026BE9C;
    int state = **(int **)(lbl_8026BE9C + 0x100);
    return !(state ^ 0x19);
}
