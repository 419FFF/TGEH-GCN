#include "common.h"

#pragma peephole off
void fn_80140604(void) {
    extern void (*lbl_801E3780[])(void);
    void (**ctor)(void);

    for (ctor = lbl_801E3780; *ctor != NULL; ctor++) {
        (*ctor)();
    }
}
