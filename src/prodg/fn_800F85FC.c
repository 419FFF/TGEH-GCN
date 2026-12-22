#include "common.h"

void fn_800F85FC(void)
{
    extern u8 *lbl_8026C3D8;
    void fn_8018782C(f32 *, f32);
    void fn_800F0988(void *, s32);
    s32 count;
    f32 *settings;
    f32 *first;
    u8 *state;
    u8 *entry;

    state = lbl_8026C3D8;
    count = 5;
    settings = (f32 *)(state + 0x874);
    first = (f32 *)(state + 0xAC);
    entry = state + 0x134;
    fn_8018782C(first, settings[2]);
    fn_800F0988(first, *(s32 *)(state + 0xA8));
    do {
        fn_8018782C((f32 *)entry, settings[3]);
        fn_800F0988(entry, *(s32 *)(entry - 4));
        entry += 0x88;
    } while (--count != 0);
}
