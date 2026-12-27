#include "common.h"

typedef struct {
    char pad[0x20];
    unsigned short unk20;
} Obj801683C4;
typedef struct Node801683C4 {
    Obj801683C4* obj;
    unsigned short unk4;
    unsigned short unk6;
    void* unk8;
    struct Node801683C4* next;
} Node801683C4;
extern Obj801683C4* lbl_8023B988[];
extern int lbl_8026AF5C;

int fn_801683C4(void* arg0) {
    Node801683C4* node;
    int n = 0;

    for (node = *(Node801683C4**)((char*)arg0 + 0x34); node != 0; node = node->next) {
        if (!(node->unk6 & 0x10)) {
            Obj801683C4* obj = node->obj;
            if ((obj->unk20 ^ 1) & 1) {
                lbl_8023B988[lbl_8026AF5C++] = obj;
                n++;
            }
        }
    }
    return n;
}
