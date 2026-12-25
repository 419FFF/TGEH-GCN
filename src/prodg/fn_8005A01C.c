#include "common.h"

typedef struct { float x, y, z, w; } V_8005A01C;
struct Node_8005A01C;
struct Obj_8005A01C {
    char pad0[0x20]; unsigned short flags; unsigned char kind; char pad23[5];
    struct Node_8005A01C *child; char pad2C[0xD4 - 0x2C]; float radius;
};
struct Node_8005A01C { struct Obj_8005A01C *obj; unsigned short pad4; unsigned short flags; int pad8; struct Node_8005A01C *next; };
struct List_8005A01C { char pad[0x10]; int count; struct Obj_8005A01C **data; };
extern int lbl_8026CB4C;
extern void fn_8016FFF0(struct Obj_8005A01C *, float *);
extern void fn_80187170(V_8005A01C *, struct Obj_8005A01C *, float *);
extern float fn_80185FA8(V_8005A01C *, V_8005A01C *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern struct Obj_8005A01C **fn_80169B28(struct Obj_8005A01C **, int, int, int);

static inline float sq_8005A01C(float x) { return x * x; }

void fn_8005A01C(struct List_8005A01C *list, struct Obj_8005A01C *obj, V_8005A01C *pos, float radius)
{
    V_8005A01C v;
    float m[16];
    struct Node_8005A01C *n;

    if (obj->kind == lbl_8026CB4C && ((obj->flags ^ 1) & 1)) {
        fn_8016FFF0(obj, m);
        fn_80187170(&v, obj, m);
        if (fn_80185FA8(&v, pos) <= sq_8005A01C(radius + obj->radius)) {
            if (!(list->count & 0x1F)) {
                fn_80169E14();
                list->data = fn_80169B28(list->data, (list->count + 0x20) * 4, 1, 0);
                fn_80169E54();
            }
            list->data[list->count++] = obj;
        }
    }
    for (n = obj->child; n; n = n->next) {
        if (!(n->flags & 0x18))
            fn_8005A01C(list, n->obj, pos, radius);
    }
}
