#include "common.h"

typedef struct Node_80099294 {
    void *data;
    struct Node_80099294 *next;
} Node_80099294;

extern Node_80099294 *lbl_8026A658;
extern s32 fn_800979B0(void *data);
extern void fn_8009710C(void *data);
extern void fn_80169C38(void *ptr);

void fn_80099294(void) {
    Node_80099294 *node = lbl_8026A658;
    Node_80099294 *prev = 0;

    while (node != 0) {
        if (fn_800979B0(node->data) == 0) {
            Node_80099294 *dead = node;

            if (prev != 0) {
                prev->next = node->next;
            } else {
                lbl_8026A658 = lbl_8026A658->next;
            }
            fn_8009710C(node->data);
            node = node->next;
            fn_80169C38(dead);
        } else {
            prev = node;
            node = node->next;
        }
    }
}
