#include "common.h"

u16 fn_800B01EC(void) {
    typedef struct {
        u8 pad0[0x1058];
        u16 id;
        u8 flags;
    } State;
    extern State lbl_80213140;
    State *state = &lbl_80213140;

    if (state->flags & 1) {
        return 0xFFFF;
    }
    return state->id;
}
