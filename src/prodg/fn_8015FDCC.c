#include "common.h"

void fn_8015FDCC(void)
{
    extern void fn_801938C4(int);
    extern void fn_801938F8(int);
    extern void fn_80193D3C(int, float);
    extern const float lbl_801DDE68[];
    extern int lbl_8026CB14;
    extern int lbl_8026CB20;
    extern int lbl_8026CB24;

    for (;;) {
        fn_801938C4(lbl_8026CB24);
        if (!lbl_8026CB14) {
            break;
        }
        fn_801938F8(lbl_8026CB24);
        fn_80193D3C(lbl_8026CB20, lbl_801DDE68[0]);
    }
    fn_801938F8(lbl_8026CB24);
}
