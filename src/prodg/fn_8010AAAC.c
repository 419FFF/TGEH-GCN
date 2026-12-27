#include "common.h"

extern int fn_80133074(char *);
void fn_8010AAAC(u8 *obj, char **args) {
    typedef struct { u8 pad[0x7d]; u8 values[256]; } Object;
    unsigned i;
    for (i = 0; i <= 255U && args[i]; i++)
        ((Object *)obj)->values[i] = fn_80133074(args[i]);
    obj[0x7c] = i;
    (*(int **)(obj + 0x94))[4]++;
}
