#include "common.h"

s32 fn_800AF528(void *arg0) {
    typedef struct { u8 pad[0xD8]; s32 unkD8; } Src;
    typedef struct { u8 pad[0x2C]; s32 *unk2C; } Node;
    typedef struct { u8 pad0[0x13]; u8 type; u8 pad14[0x2C - 0x14]; Node *node; u8 pad30[0x100 - 0x30]; Src *src; } Obj;
    Obj *obj = (Obj *)arg0;

    if (obj->type != 4 && obj->type != 0x34) {
        goto other;
    }
    return obj->src->unkD8;
other:
    if (obj->node->unk2C == 0) {
        return 0;
    }
    return *obj->node->unk2C;
}
