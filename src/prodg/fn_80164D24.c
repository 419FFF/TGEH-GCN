#include "common.h"

char *fn_80164D24(void *arg0, char *name) {
    extern int fn_80176368(char *, char *);
    struct list { char pad[0x48]; int count; char **names; } *o = arg0;
    int i;

    for (i = 0; i < o->count; i++) {
        if (fn_80176368(o->names[i], name) == 0) {
            return o->names[i];
        }
    }
    return 0;
}
