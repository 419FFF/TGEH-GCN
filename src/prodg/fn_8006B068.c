#include "common.h"

int fn_8006B068(int a, float f, int b, char *obj) {
    typedef struct { int unk0; unsigned int type; } Entry;
    typedef struct { char pad0[0xDC]; int count; Entry e[1]; } Obj;
    void fn_8006AEF8(int, int, float, int, int *);
    Obj *o = (Obj *)obj;
    int result = 0;
    int i;

    for (i = 0; i != o->count && o->e[i].type <= 1; i++) {
        fn_8006AEF8(o->e[i].unk0, a, f, b, &result);
    }
    return result;
}
