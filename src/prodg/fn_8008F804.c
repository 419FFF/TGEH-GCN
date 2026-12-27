#include "common.h"

void fn_8008F804(void)
{
    extern void fn_8015C664(const char *, void (*)(void));
    extern void fn_8015CA10(const char *, void (*)(void));
    extern void fn_8015CA40(const char *, void (*)(void));
    extern void fn_8015CA70(const char *, void (*)(void));
    extern void fn_8008F290(void);
    extern void fn_8008F560(void);
    extern void fn_8008F598(void);
    extern void fn_8008F7E4(void);

    fn_8015C664("LaserSparks", fn_8008F290);
    fn_8015CA10("LaserSparks", fn_8008F560);
    fn_8015CA40("LaserSparks", fn_8008F7E4);
    fn_8015CA70("LaserSparks", fn_8008F598);
}