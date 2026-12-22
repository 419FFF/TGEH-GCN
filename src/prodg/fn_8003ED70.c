#include "common.h"

extern void fn_80134090(char *, const char *);
extern void fn_80183C18(char *);
extern const char lbl_801BFDA8[];

void fn_8003ED70(u8 *arg0) {
    char path[0x80] = "models/";

    fn_80134090(path, *(char **)(arg0 + 0x70));
    fn_80134090(path, lbl_801BFDA8);
    fn_80183C18(path);
}
