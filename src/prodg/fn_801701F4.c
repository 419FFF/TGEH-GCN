#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_701F4;

typedef struct Node_701F4 {
    struct Obj_701F4 *obj;
    u8 pad4[2];
    u16 flags;
    u8 pad8[4];
    struct Node_701F4 *next;
} Node_701F4;

typedef struct Obj_701F4 {
    u8 pad0[0x10];
    Vec4_701F4 center;
    u16 flags;
    u8 type;
    u8 pad23[5];
    Node_701F4 *children;
    u8 pad2C[0xD4 - 0x2C];
    f32 radius;
} Obj_701F4;

typedef struct {
    u8 pad0[0x10];
    s32 (*bounds)(Obj_701F4 *, Vec4_701F4 *, Vec4_701F4 *);
    u8 pad14[8];
} Type_701F4;

extern Type_701F4 lbl_8023CA28[];
extern void fn_80185D60(Obj_701F4 *, Vec4_701F4 *, Vec4_701F4 *);
extern void fn_80185E34(Vec4_701F4 *, Vec4_701F4 *, Vec4_701F4 *);
extern void fn_80185E90(void *);
extern f32 fn_80186070(Vec4_701F4 *);
extern void fn_801863D0(void *, f32);

static inline void Set_701F4(Vec4_701F4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline Type_701F4 *TypeOf_701F4(Obj_701F4 *obj) {
    return &lbl_8023CA28[obj->type];
}

void fn_801701F4(Obj_701F4 *obj) {
    Vec4_701F4 min;
    Vec4_701F4 max;
    Node_701F4 *node;

    if (obj == NULL || (obj->flags & 0x400)) {
        return;
    }
    Set_701F4(&max, -3.4028235e38f, -3.4028235e38f, -3.4028235e38f);
    Set_701F4(&min, 3.4028235e38f, 3.4028235e38f, 3.4028235e38f);
    for (node = obj->children; node != NULL; node = node->next) {
        if (!(node->flags & 0x10)) {
            fn_801701F4(node->obj);
        }
    }
    if (lbl_8023CA28[obj->type].bounds != NULL && TypeOf_701F4(obj)->bounds(obj, &min, &max)) {
        obj->flags |= 0x400;
    }
    obj->radius = 0.0f;
    if (max.x < min.x) {
        fn_80185E90(&obj->center);
        fn_80185E90(obj);
    } else {
        fn_80185E34(&obj->center, &max, &min);
        fn_801863D0(&obj->center, 0.5f);
        fn_80185D60(obj, &max, &min);
        fn_801863D0(obj, 0.5f);
        obj->radius = fn_80186070(&obj->center);
    }
}
