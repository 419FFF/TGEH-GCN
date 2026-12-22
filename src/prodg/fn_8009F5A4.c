#include "common.h"

void fn_8009F5A4(void) {
    typedef struct {
        u8 pad0[0x90];
    } Elem;
    typedef struct {
        u8 pad0[0x2C];
    } Item;
    extern void fn_8009E934(Elem*);
    extern void fn_8009E974(Item*);
    extern Item lbl_801E14F4[];
    extern Elem lbl_802067D0[];
    extern s32 lbl_8026A690;
    s32 i;

    for (i = 0; i < lbl_8026A690; i++) {
        fn_8009E934(&lbl_802067D0[i]);
    }
    for (i = 0; i < 3; i++) {
        fn_8009E974(&lbl_801E14F4[i]);
    }
}
