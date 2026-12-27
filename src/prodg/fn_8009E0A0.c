#include "common.h"

extern char lbl_801C5974[];
extern void fn_8009DC90(void);
extern void fn_8009DF00(void);
extern void fn_8009E080(void);
extern void fn_8009DF38(void);
extern void fn_8015C664(char *, void (*)(void));
extern void fn_8015CA10(char *, void (*)(void));
extern void fn_8015CA40(char *, void (*)(void));
extern void fn_8015CA70(char *, void (*)(void));

void fn_8009E0A0(void)
{
    fn_8015C664(lbl_801C5974, fn_8009DC90);
    fn_8015CA10(lbl_801C5974, fn_8009DF00);
    fn_8015CA40(lbl_801C5974, fn_8009E080);
    fn_8015CA70(lbl_801C5974, fn_8009DF38);
}
