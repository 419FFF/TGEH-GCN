#include "common.h"

typedef struct { void *obj; void *anim; int active; int arg; } Slot_8007F87C;
typedef struct { char pad[0x2C]; void *node; } Obj_8007F87C;
typedef struct { char pad[0xD8]; void *parent; } Node_8007F87C;

Slot_8007F87C *fn_8007F87C(Obj_8007F87C *obj, int arg)
{
    extern char lbl_801C3BC8[];
    extern Slot_8007F87C lbl_801FD3F8[4];
    extern void *lbl_8026BEE8;
    void *fn_80129684(char *);
    void fn_80129A0C(void *, int);
    void fn_80128CB0(void *, void *, int);
    void fn_8016FFF0(void *, float (*)[4]);
    void fn_8016EFA4(void *, void *);
    void fn_8016FB30(void *, float (*)[4], int);
    void fn_8016FEC0(void *);
    Node_8007F87C *fn_8011B348(void *);
    void fn_8016F350(void *, void *, int);
    void fn_8015DE54(void *, void *);
    void fn_8015D940(void *);
    float mtx[4][4];
    void *res;
    unsigned int i;

    res = fn_80129684(lbl_801C3BC8);
    if (res) {
        fn_80129A0C(res, 1);
        fn_80128CB0(res, obj, 0);
    }
    for (i = 0; i < 4; i++) {
        if (lbl_801FD3F8[i].active == 0) {
            fn_8016FFF0(obj->node, mtx);
            fn_8016EFA4(lbl_8026BEE8, lbl_801FD3F8[i].obj);
            fn_8016FB30(lbl_801FD3F8[i].obj, mtx, 0);
            fn_8016FEC0(lbl_801FD3F8[i].obj);
            fn_8016F350(fn_8011B348(obj->node)->parent, lbl_801FD3F8[i].obj, 8);
            fn_8015DE54(lbl_801FD3F8[i].anim, obj);
            fn_8015D940(lbl_801FD3F8[i].anim);
            lbl_801FD3F8[i].active = 1;
            lbl_801FD3F8[i].arg = arg;
            return &lbl_801FD3F8[i];
        }
    }
    return 0;
}
