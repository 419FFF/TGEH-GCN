#include "common.h"

typedef struct Child {
    u8 pad0[0x10];
    u16 flags;
} Child;
typedef struct Node {
    struct Node *next;
    s32 unk4;
    Child *child;
} Node;
typedef struct List {
    Node *head;
    s32 unk4;
    s32 unk8;
} List;
typedef struct Obj {
    u8 pad0[0x27C];
    s32 unk27C;
    u8 pad280[0xC];
    s32 unk28C;
    u8 pad290[0xC];
    List lists[6];
} Obj;
void fn_800AF430(Child *);
void fn_8011AD00(Obj *object) {
    Node *node;
    Child *child;
    u32 i;

    if (object->unk27C != 0 && object->unk28C == 0) {
        object->unk28C = 1;
        for (i = 0; i < 6; i++) {
            for (node = object->lists[i].head; node != NULL; node = node->next) {
                child = node->child;
                if (!(child->flags & 0x200)) {
                    if (child->flags & 1) {
                        fn_800AF430(child);
                    }
                    if (!(child->flags & 0x200)) {
                        object->unk28C = 0;
                    }
                }
            }
        }
    }
}
