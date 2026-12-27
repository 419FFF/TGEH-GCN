#include "common.h"

int fn_8003C830(void)
{
    extern u8 *lbl_8026BE9C;
    return **(int **)(lbl_8026BE9C + 0x100) == 0x20;
}
