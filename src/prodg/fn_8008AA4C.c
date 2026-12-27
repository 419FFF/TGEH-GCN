#include "common.h"
extern const char lbl_801C4550[];
void fn_8008A5C0(void);
void fn_8008A894(void);
void fn_8008AA2C(void);
void fn_8008A8CC(void);
void fn_8008A97C(void);
void fn_8015C664(const char *name, void (*cb)(void));
void fn_8015CA10(const char *name, void (*cb)(void));
void fn_8015CA40(const char *name, void (*cb)(void));
void fn_8015CA70(const char *name, void (*cb)(void));
void fn_8015CAA0(const char *name, void (*cb)(void));

void fn_8008AA4C(void) {
    fn_8015C664(lbl_801C4550, fn_8008A5C0);
    fn_8015CA10(lbl_801C4550, fn_8008A894);
    fn_8015CA40(lbl_801C4550, fn_8008AA2C);
    fn_8015CA70(lbl_801C4550, fn_8008A8CC);
    fn_8015CAA0(lbl_801C4550, fn_8008A97C);
}
