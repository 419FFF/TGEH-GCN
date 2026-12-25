#include "common.h"

void fn_800A8B3C(u8 *self) {
    void fn_8016EDA8(s32);
    void fn_80170440(s32, int);
    extern int (*lbl_8026A6F0)(s32);
    typedef struct Node { s32 handle; int pad[2]; struct Node *next; } Node;
    Node *n;
    if (!lbl_8026A6F0) {
        for (n = *(Node **)(*(u8 **)(self + 0x2C) + 0x28); n; n = n->next) {
            fn_8016EDA8(n->handle);
        }
    } else {
        for (n = *(Node **)(*(u8 **)(self + 0x2C) + 0x28); n; n = n->next) {
            if (!lbl_8026A6F0(n->handle)) {
                fn_8016EDA8(n->handle);
            } else {
                fn_80170440(n->handle, 0);
            }
        }
    }
}
