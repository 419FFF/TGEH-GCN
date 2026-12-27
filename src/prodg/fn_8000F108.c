#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; } Obj_8000F108;
typedef struct Node_8000F108 { Obj_8000F108 *obj; s32 pad4; s32 pad8; struct Node_8000F108 *next; } Node_8000F108;
typedef struct { u8 pad[0x30]; Node_8000F108 *list; } Room_8000F108;

extern Room_8000F108 *fn_801714B0(Obj_8000F108 *obj);

s32 fn_8000F108(Room_8000F108 *a, Room_8000F108 *b, Obj_8000F108 *c, Obj_8000F108 *d, s32 depth)
{
    Node_8000F108 *n;

    if (depth != 2) {
        if (a == b) {
            return 1;
        }
        for (n = a->list; n != 0; n = n->next) {
            if (!(n->obj->flags & 0x10) && n->obj != c && n->obj != d) {
                if (fn_8000F108(fn_801714B0(n->obj), b, c, d, depth + 1)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
