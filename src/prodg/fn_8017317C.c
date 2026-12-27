#include "common.h"

typedef struct Obj8017317C Obj8017317C;
typedef struct Node8017317C {
    Obj8017317C *obj; u16 unk4; u16 flags; s32 unk8; struct Node8017317C *next;
} Node8017317C;
struct Obj8017317C {
    u8 pad0[0x10]; f32 size[4]; u16 flags; u8 pad22[6]; Node8017317C *children;
};
extern void fn_80171A7C(Obj8017317C *, f32 *);
extern void fn_80187170(f32 *, Obj8017317C *, f32 *);
extern f32 fn_801860E4(f32 *);
extern f32 fn_80186538(void *, void *, f32 *);

u32 fn_8017317C(Obj8017317C *obj, Obj8017317C **out, u32 count, void *a, void *b, f32 radius)
{
    f32 m[16];
    f32 v[4];
    Node8017317C *node;

    if (obj->flags & 0x201) {
        return count;
    }
    if (obj->flags & 0x100) {
        f32 size;

        fn_80171A7C(obj, m);
        fn_80187170(v, obj, m);
        size = fn_801860E4(obj->size);
        if (fn_80186538(a, b, v) < radius * radius + size && count < 0x100) {
            out[count] = obj;
            count++;
        }
    }
    for (node = obj->children; node != 0; node = node->next) {
        if (!(node->flags & 0x38)) {
            count = fn_8017317C(node->obj, out, count, a, b, radius);
        }
    }
    return count;
}
