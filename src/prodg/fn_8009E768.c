#include "common.h"

void fn_8009E768(s32 *arg0) {
    extern void fn_8009E6C8(void);
    extern void fn_8009E70C(void);
    extern void fn_8009E748(void);
    extern void fn_8009E744(void);
    extern void fn_8015C664(s32, void (*)(void));
    extern void fn_8015CA10(s32, void (*)(void));
    extern void fn_8015CA40(s32, void (*)(void));
    extern void fn_8015CA70(s32, void (*)(void));

    fn_8015C664(*arg0, fn_8009E6C8);
    fn_8015CA10(*arg0, fn_8009E70C);
    fn_8015CA40(*arg0, fn_8009E748);
    fn_8015CA70(*arg0, fn_8009E744);
}
