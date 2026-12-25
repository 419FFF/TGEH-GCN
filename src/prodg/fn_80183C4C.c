#include "common.h"

extern char* fn_80193C04(void);
extern unsigned int fn_8013424C(char*);
extern void fn_80133DD8();
extern void fn_801341C8(char*, char*);

void fn_80183C4C(char* dst, unsigned int size) {
    char* src = fn_80193C04();

    if (fn_8013424C(src) >= size) {
        fn_80133DD8(dst, src, size - 1);
        dst[size - 1] = 0;
    } else {
        fn_801341C8(dst, src);
    }
}
