#include "common.h"

typedef struct Node_127ECC {
    struct Node_127ECC *next;
    struct Obj_127ECC *obj;
} Node_127ECC;

typedef struct {
    u8 pad0[8];
    Node_127ECC *children;
    u8 padC[0x30 - 0xC];
    u8 count;
} Def_127ECC;

typedef struct Obj_127ECC {
    u8 pad0[0x74];
    Def_127ECC *def;
    u8 pad78[0xB0 - 0x78];
    u8 active;
    u8 padB1[3];
    s32 handle;
    s32 handles[4];
} Obj_127ECC;

extern s32 lbl_8026ABA8;
extern s32 lbl_8026ABD8;
extern s32 lbl_8026ABFC;
extern s32 fn_80126D40(Obj_127ECC *, s32);
extern void fn_80126D58(Obj_127ECC *, s32, s32);
extern void fn_80127CB4(Obj_127ECC *, Obj_127ECC *);
extern void fn_8015FDCC(void);
extern void fn_80174F8C(s32, s32, s32);

void fn_80127ECC(Obj_127ECC *obj) {
    Node_127ECC *node;
    s32 i;

    if (lbl_8026ABA8 != 0 && obj->active != 0 && fn_80126D40(obj, 0x20) == 0 && fn_80126D40(obj, 0x10) != 0) {
        inline void stop(s32 handle) {
            fn_80174F8C(handle, 0, lbl_8026ABFC);
        }

        if (obj->handle == 0) {
            for (node = obj->def->children; node != NULL; node = node->next) {
                Obj_127ECC *child = node->obj;

                if (fn_80126D40(child, 0x10) != 0 && child->handle != 0) {
                    fn_80127CB4(obj, child);
                }
            }
        }
        if (obj->handle != 0) {
            stop(obj->handle);
            for (i = 0; i < 4; i++) {
                if (obj->def->count > (u8)(i + 1)) {
                    stop(obj->handles[i]);
                }
            }
            fn_80126D58(obj, 0x20, 1);
        } else {
            fn_80126D58(obj, 0x20, 0);
        }
        fn_80126D58(obj, 0x10, 0);
        if (lbl_8026ABD8 != 0) {
            fn_8015FDCC();
        }
    }
}
