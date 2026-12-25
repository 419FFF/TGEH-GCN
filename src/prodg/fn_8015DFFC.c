#include "common.h"

void fn_8015DFFC(void *arg0)
{
    typedef struct { char v[0x40]; } Tri;
    typedef struct { int *owner; unsigned int count; Tri *tris; } Obj;
    void *fn_80185FEC(void *, void *);
    float fn_8018566C(void *);
    int fn_80159EE0(unsigned int, Tri *, int);
    void fn_80169C38(void *);
    extern const float lbl_801DDE20[];
    Obj *obj = (Obj *)arg0;
    int done = 0;
    unsigned int i;

    for (i = 0; i < obj->count && !(fn_8018566C(fn_80185FEC(obj->tris[i].v, obj->tris[i].v + 0x10)) > lbl_801DDE20[0]); i++) {
        if (fn_8018566C(fn_80185FEC(obj->tris[i].v + 0x10, obj->tris[i].v + 0x20)) > lbl_801DDE20[0]) {
            break;
        }
        if (fn_8018566C(fn_80185FEC(obj->tris[i].v + 0x20, obj->tris[i].v)) > lbl_801DDE20[0]) {
            break;
        }
    }
    if (i >= obj->count) {
        done = 1;
    }
    obj->owner[1] = fn_80159EE0(obj->count, obj->tris, done);
    fn_80169C38(obj->tris);
    fn_80169C38(obj);
}
