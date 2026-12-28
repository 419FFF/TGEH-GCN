#include "common.h"

s32 fn_8011F320(void *arg0, void *arg1) {
    typedef struct {
        s32 type;
        u8 pad4[0x9C];
        s32 state;
    } State;
    typedef struct {
        u8 pad0[0x10];
        u16 flags;
        u8 pad12[0xEE];
        State *state;
    } Obj;
    Obj **args = arg1;
    State *state = (*args)->state;

    if (state->type == 4 && state->state != 0x10) {
        (*args)->flags |= 0x80;
        return 0;
    }
    (*args)->flags &= ~0x80;
    return 1;
}
