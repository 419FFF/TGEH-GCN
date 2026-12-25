#include "common.h"

void fn_800A5334(void *arg0) {
    typedef struct Obj Obj;
    typedef struct Node {
        Obj *obj;
        u16 unk4;
        u16 flags;
        s32 unk8;
        struct Node *next;
    } Node;
    struct Obj {
        char pad0[0x20];
        u16 flags;
        u8 type;
        u8 pad23[5];
        Node *children;
    };
    typedef struct {
        s32 unk0;
        void (*draw)(Obj *, f32 *, s32);
        char pad8[0x14];
    } Type;
    extern Type lbl_8023CA28[];
    extern void fn_80171A7C(Obj *, f32 *);
    Obj *obj = arg0;
    Node *node;
    f32 matrix[16];

    if (lbl_8023CA28[obj->type].draw != 0 && ((obj->flags ^ 1) & 1)) {
        Type *type;

        fn_80171A7C(obj, matrix);
        type = &lbl_8023CA28[obj->type];
        type->draw(obj, matrix, 0);
    }
    for (node = obj->children; node != 0; node = node->next) {
        if ((node->flags ^ 1) & 1) {
            fn_800A5334(node->obj);
        }
    }
}
