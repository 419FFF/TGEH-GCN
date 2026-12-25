#include "common.h"

typedef struct {
    s32 count;
    void **items;
    s32 capacity;
    s32 active;
    s32 selected;
} List_802265DC;

extern List_802265DC lbl_802265DC;
extern void fn_8012CE88(void *item);
extern void fn_80169C38(void *ptr);

void fn_8012CF34(void) {
    s32 i;

    for (i = 0; i != lbl_802265DC.count; i++) {
        fn_8012CE88(lbl_802265DC.items[i]);
    }
    lbl_802265DC.count = 0;
    if (lbl_802265DC.items != 0) {
        fn_80169C38(lbl_802265DC.items);
    }
    lbl_802265DC.items = 0;
    lbl_802265DC.capacity = 0;
}
