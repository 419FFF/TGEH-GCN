#include "common.h"

typedef struct {
    u8 pad_0x0[0xE];
    u16 unk_0xE;
    u8 pad_0x10[0xC];
    char name[1];
} NamedObject;

typedef struct ObjectNode {
    struct ObjectNode *next;
    struct ObjectNode *prev;
    NamedObject *object;
} ObjectNode;

s32 fn_80176368(const char *, const char *);

NamedObject *fn_800B395C(ObjectNode **list, const char *name) {
    ObjectNode *node;

    for (node = *list; node != NULL; node = node->next) {
        NamedObject *object = node->object;

        if (object->unk_0xE != 0 && fn_80176368(object->name, name) == 0) {
            return object;
        }
    }
    return NULL;
}
