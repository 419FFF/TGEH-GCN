#include "common.h"

void fn_8001F280(char *obj, int disabled)
{
    int *state = *(int **)(obj + 0x100);

    if (disabled)
        state[1] = 0;
    else
        state[1] = 1;
    if (!disabled)
        state[7] |= 2;
    else
        state[7] &= ~2;
}
