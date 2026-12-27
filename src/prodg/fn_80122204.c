#include "common.h"

int fn_80122204(void *p, float **args) {
    extern void fn_80004DBC(void *);
    extern void fn_80004E0C(void *);
    if (*args[3] != 0.0f)
        fn_80004DBC(args[0]);
    else
        fn_80004E0C(args[0]);
    return 1;
}
