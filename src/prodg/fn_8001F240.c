#include "common.h"

void fn_8001F240(char *obj, int disabled) {
    int *state = *(int **)(obj + 0x100);
    if (disabled) state[0] = 0;
    else state[0] = 1;
    if (!disabled)
        state[7] |= 1;
    else
        state[7] &= ~1;
}
