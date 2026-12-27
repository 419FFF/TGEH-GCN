#include "common.h"

extern void fn_8007F1D4(void);
extern void fn_8007F464(void);
extern void fn_8007F4DC(void);
extern void fn_8007F510(void);
extern void fn_8007F604(void);
extern void fn_8007F610(void);
extern void fn_8015C664(const char *, void (*)(void));
extern void fn_8015CA10(const char *, void (*)(void));
extern void fn_8015CA40(const char *, void (*)(void));
extern void fn_8015CA70(const char *, void (*)(void));
extern void fn_8015CAA0(const char *, void (*)(void));
extern void fn_8015CAD0(const char *, void (*)(void));

void fn_8007F61C(void)
{
    fn_8015C664("CowSmoke", fn_8007F1D4);
    fn_8015CA10("CowSmoke", fn_8007F464);
    fn_8015CA40("CowSmoke", fn_8007F4DC);
    fn_8015CA70("CowSmoke", fn_8007F510);
    fn_8015CAA0("CowSmoke", fn_8007F604);
    fn_8015CAD0("CowSmoke", fn_8007F610);
}
