#include "common.h"

void fn_8009730C(void) {
    typedef struct {
        u8 pad0[0x2A];
        u16 unk2A;
    } Res;
    typedef struct {
        u8 pad0[0x5C];
        Res* res;
    } Entry;
    typedef struct Node {
        void* data;
        struct Node* next;
    } Node;
    extern s32 lbl_8026BD88;
    extern Entry* lbl_8026BD8C;
    extern Node* lbl_8026A658;
    extern void fn_8009710C(void*);
    extern void fn_8015F78C(void*);
    extern void fn_80169C38(void*);
    s32 i;
    Node* node;

    for (i = 0; i < lbl_8026BD88; i++) {
        lbl_8026BD8C[i].res->unk2A--;
        fn_8015F78C(lbl_8026BD8C[i].res);
    }
    fn_80169C38(lbl_8026BD8C);
    node = lbl_8026A658;
    while (node != 0) {
        Node* cur;
        fn_8009710C(node->data);
        cur = node;
        node = node->next;
        fn_80169C38(cur);
    }
    lbl_8026A658 = 0;
}
