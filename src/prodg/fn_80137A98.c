#include "common.h"

void fn_80137A98(void)
{
    extern void (*lbl_801BBC00[])(void);
    unsigned int i;
    unsigned int count = (unsigned int)lbl_801BBC00[0];
    if (count == (unsigned int)-1) {
        for (count = 0; lbl_801BBC00[count + 1]; count++) {}
    }
    for (i = count; i > 0; i--)
        lbl_801BBC00[i]();
}
