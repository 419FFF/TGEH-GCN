#include "common.h"

extern void fn_8007FF18(void);
extern void fn_80080168(void);
extern void fn_800801A0(void);
extern void fn_80080248(void);
extern void fn_80080320(void);
extern void fn_80080340(void);
extern void fn_800805A0(void);
extern void fn_800805D8(void);
extern void fn_8008074C(void);
extern void fn_8008080C(void);
extern void fn_8015C664(const char *name, void (*func)(void));
extern void fn_8015CA10(const char *name, void (*func)(void));
extern void fn_8015CA40(const char *name, void (*func)(void));
extern void fn_8015CA70(const char *name, void (*func)(void));
extern void fn_8015CAA0(const char *name, void (*func)(void));

void fn_8008082C(void) {
    fn_8015C664("DigDust", fn_8007FF18);
    fn_8015CA10("DigDust", fn_80080168);
    fn_8015CA40("DigDust", fn_80080320);
    fn_8015CA70("DigDust", fn_800801A0);
    fn_8015CAA0("DigDust", fn_80080248);
    fn_8015C664("DigDirt", fn_80080340);
    fn_8015CA10("DigDirt", fn_800805A0);
    fn_8015CA40("DigDirt", fn_8008080C);
    fn_8015CA70("DigDirt", fn_800805D8);
    fn_8015CAA0("DigDirt", fn_8008074C);
}
