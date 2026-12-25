#include "common.h"

typedef struct {
    s32 count;
    void **items;
    s32 capacity;
    s32 active;
    s32 selected;
} List_802265DC;

extern List_802265DC lbl_802265DC;
extern void fn_8012D3B0(void);

void fn_8012CEFC(void) {
    lbl_802265DC.count = 0;
    lbl_802265DC.items = 0;
    lbl_802265DC.capacity = 0;
    fn_8012D3B0();
}
