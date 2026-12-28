#include "common.h"

void fn_8001F2C0(char *obj, int disabled)
{
    int *state = *(int **)(obj + 0x100);

    if (disabled)
        state[4] = 0;
    else
        state[4] = 1;
    if (!disabled)
        state[7] |= 16;
    else
        state[7] &= ~16;
}
