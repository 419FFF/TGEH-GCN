#include "common.h"

void fn_8013309C(s32 status) {
    typedef struct ExitList {
        struct ExitList *next;
        int count;
        void (*callbacks[32])(void);
    } ExitList;
    extern u8 *lbl_8026ACE0;
    extern void lbl_80138198(s32) __attribute__((noreturn));
    ExitList *p;
    void (*cleanup)(void *);
    for (p = *(ExitList **)(lbl_8026ACE0 + 0x148); p; p = p->next) {
        int i;
        for (i = p->count; --i >= 0;) p->callbacks[i]();
    }
    cleanup = *(void (**)(void *))(lbl_8026ACE0 + 0x3C);
    if (cleanup) cleanup(lbl_8026ACE0);
    lbl_80138198(status);
}
