#include "common.h"

typedef struct SoundNode {
    struct SoundNode *next;
    s32 unk4;
    s32 unk8;
} SoundNode;

typedef struct SoundList {
    SoundNode *head;
    u8 pad4[0x30];
    s32 unk34;
} SoundList;

void fn_800B3640(s32);
void fn_80158FA4(s32);

void fn_800B3000(SoundList *list) {
    SoundNode *node;

    for (node = list->head; node != NULL; node = node->next) {
        fn_800B3640(node->unk8);
    }
    if (list->unk34 != 0) {
        fn_80158FA4(list->unk34);
    }
}
