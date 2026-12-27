#include "common.h"

void fn_80104F18(void) {
    extern void fn_800CC14C(int);
    extern void fn_80104EC8(void);
    extern void fn_8003E3FC(void (*)(void));
    extern void fn_8003E404(void);
    fn_800CC14C(1);
    fn_8003E3FC(fn_80104EC8);
    fn_8003E404();
}
