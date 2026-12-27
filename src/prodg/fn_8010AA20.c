#include "common.h"

extern int fn_80133074(char *);
extern int fn_80133074(char *);
extern int fn_8013424C(char *);
extern int fn_8012B03C(int, char *);
extern int lbl_8026C474;
void fn_8010AA20(int *out, char **args) {
    char *name = *args;
    int i;
    for (i = 0; i < fn_8013424C(*args); i++) {
        signed char c = (*args)[i];
        if (c == ':' || c == '/' || c == '\\')
            name = *args + i + 1;
    }
    *out = fn_8012B03C(lbl_8026C474, name);
}
extern void *fn_80133F68(void *, int, int);
