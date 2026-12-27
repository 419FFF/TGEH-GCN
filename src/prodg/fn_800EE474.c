#include "common.h"

typedef struct { s32 state; u8 pad4[0xF0]; } Slot_EE474;
typedef struct { u8 pad0[0x480]; Slot_EE474 slots[3]; } Table_EE474;

extern Table_EE474 lbl_8021CAB4;
extern void fn_800EE4C4(int);

void fn_800EE474(void)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (lbl_8021CAB4.slots[i].state != 1) {
            fn_800EE4C4(i);
            break;
        }
    }
}
