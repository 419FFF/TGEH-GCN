#include "common.h"

typedef struct { float x, y, z, w; } V_8005EB0C;
struct Node_8005EB0C;
struct Obj_8005EB0C {
    char pad0[0x20]; unsigned short flags; unsigned char kind; char pad23[5];
    struct Node_8005EB0C *child; char pad2C[0xD4 - 0x2C]; float radius;
};
struct Node_8005EB0C { struct Obj_8005EB0C *obj; unsigned short pad4; unsigned short flags; int pad8; struct Node_8005EB0C *next; };
extern int lbl_8026CB4C;
extern struct Obj_8005EB0C **lbl_8026A430;
extern int lbl_8026A434;
extern void fn_8016FFF0(struct Obj_8005EB0C *, float *);
extern void fn_80187170(V_8005EB0C *, struct Obj_8005EB0C *, float *);
extern float fn_80185FA8(V_8005EB0C *, V_8005EB0C *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern struct Obj_8005EB0C **fn_80169B28(struct Obj_8005EB0C **, int, int, int);

static inline float sq_8005EB0C(float x) { return x * x; }

void fn_8005EB0C(struct Obj_8005EB0C *obj, V_8005EB0C *pos, float radius)
{
    V_8005EB0C v;
    float m[16];
    struct Node_8005EB0C *n;

    if (((obj->flags ^ 1) & 1) && obj->kind == lbl_8026CB4C) {
        fn_8016FFF0(obj, m);
        fn_80187170(&v, obj, m);
        if (fn_80185FA8(&v, pos) <= sq_8005EB0C(radius + obj->radius)) {
            if (!(lbl_8026A434 & 0x1F)) {
                fn_80169E14();
                lbl_8026A430 = fn_80169B28(lbl_8026A430, (lbl_8026A434 + 0x20) * 4, 1, 0);
                fn_80169E54();
            }
            lbl_8026A430[lbl_8026A434++] = obj;
        }
    }
    for (n = obj->child; n; n = n->next) {
        if (!(n->flags & 0x18))
            fn_8005EB0C(n->obj, pos, radius);
    }
}
