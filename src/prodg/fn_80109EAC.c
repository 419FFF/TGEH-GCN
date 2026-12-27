#include "common.h"

extern void fn_80169C38(void *);
typedef struct Item80109EAC { char pad[0x70]; void *data; int pad74; } Item80109EAC;
typedef struct Set80109EAC { int pad0; int pad4; unsigned int count; Item80109EAC *items; } Set80109EAC;

void fn_80109EAC(void *ctx, Set80109EAC *set) {
    unsigned int i;

    if (set->items != 0) {
        for (i = 0; i < set->count; i++) {
            Item80109EAC *item = &set->items[i];
            fn_80169C38(item->data);
        }
        fn_80169C38(set->items);
    }
    fn_80169C38(set);
}
