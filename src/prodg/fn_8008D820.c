#include "common.h"

typedef struct { u8 pad[0xD4]; f32 unkD4; } Obj8D820;
typedef struct Node8D820 { Obj8D820 *obj; u8 pad[8]; struct Node8D820 *next; } Node8D820;
typedef struct { u8 pad[0x28]; Node8D820 *list; } Set8D820;
typedef struct { Set8D820 *set; u8 pad[0x10]; } Entry8D820;
typedef struct { u8 pad[0xD8]; s32 id; } Ent8D820;
extern Entry8D820 lbl_801FE85C[];
void fn_801701F4(Obj8D820 *);

s32 fn_8008D820(Ent8D820 *ent, f32 *min, f32 *max) {
    f32 size = 0.0f;
    Node8D820 *node;

    if (ent->id != -1) {
        for (node = lbl_801FE85C[ent->id].set->list; node != NULL; node = node->next) {
            fn_801701F4(node->obj);
            if (ent->id == 0x16 || ent->id == 0x17) {
                node->obj->unkD4 *= 4.5f;
            }
            if (node->obj->unkD4 > size) {
                size = node->obj->unkD4;
            }
        }
        min[0] = -size;
        min[1] = -size;
        min[2] = -size;
        max[0] = size;
        max[1] = size;
        max[2] = size;
    }
    return 1;
}
