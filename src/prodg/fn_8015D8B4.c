#include "common.h"

extern void fn_80169C38(int);
extern void fn_8015C4D4(int);
void fn_8015D8B4(char *obj)
{
    void (*cb)(char *);

    if (obj != 0) {
        cb = *(void (**)(char *))(*(char **)(obj + 0x50) + 0x13c);
        if (cb != 0)
            cb(obj);
        if (*(int *)(obj + 0x160) != 0 && *(int *)(obj + 0x164) == 0)
            fn_80169C38(*(int *)(obj + 0x160));
        (*(int *)(*(char **)(obj + 0x50) + 0x28))--;
        if (*(int *)(*(char **)(obj + 0x50) + 0x28) == 0)
            fn_8015C4D4(*(int *)(*(char **)(obj + 0x50) + 0x2c));
    }
}
