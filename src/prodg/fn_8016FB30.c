#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_16FB30;
typedef struct Obj_16FB30 Obj_16FB30;
typedef struct Node_16FB30 {
    Obj_16FB30 *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Node_16FB30 *next;
    void *unk10;
    s32 frame;
    s32 index;
    Mtx_16FB30 mtx[2];
} Node_16FB30;
struct Obj_16FB30 {
    char unk0[0x20];
    u16 flags;
    u8 unk22;
    u8 index;
    s32 unk24;
    s32 unk28;
    Node_16FB30 *node;
    char unk30[0xC];
    Mtx_16FB30 mtx[2];
    char unkBC[0x14];
    s32 frame;
};
extern s32 lbl_8026CBF0;
extern s32 lbl_8026CBFC;
extern void fn_8016EF48(Obj_16FB30 *);
extern void fn_8016EFA4(Obj_16FB30 *, Obj_16FB30 *);
extern void fn_8016F350(Obj_16FB30 *, Obj_16FB30 *, s32);
extern void fn_8016F5D4(Obj_16FB30 *, void *);
extern void fn_8016F6D8(Obj_16FB30 *);
extern Obj_16FB30 *fn_8016F950(Obj_16FB30 *, Obj_16FB30 *, Mtx_16FB30 *);
extern void fn_80186E18(Mtx_16FB30 *, Mtx_16FB30 *, Mtx_16FB30 *);

void fn_8016FB30(Obj_16FB30 *obj, Mtx_16FB30 *mtx, s32 search)
{
    Node_16FB30 *node;

    if (obj == 0) {
        return;
    }
    if (search != 0) {
        Obj_16FB30 *found;

        fn_8016F6D8(obj);
        found = 0;
        do {
            obj->unk24 = lbl_8026CBFC;
            for (node = obj->node; node != 0; node = node->next) {
                if (!(node->flags & 0x10)) {
                    found = fn_8016F950(obj, node->obj, mtx);
                    if (found != 0) {
                        void *extra = node->unk10;

                        fn_8016EFA4(node->obj, obj);
                        for (;;) {
                            if (found->node == 0) {
                                break;
                            }
                            if (found->flags & 8) {
                                break;
                            }
                            found = found->node->obj;
                        }
                        fn_8016EFA4(found, obj);
                        fn_8016F350(found, obj, 8);
                        if (extra != 0) {
                            fn_8016F5D4(obj, extra);
                        }
                        break;
                    }
                }
            }
            lbl_8026CBFC++;
        } while (found != 0);
    }
    node = obj->node;
    if (node != 0) {
        fn_8016F6D8(node->obj);
        if (node->frame != lbl_8026CBF0) {
            node->index ^= 1;
        }
        node->frame = lbl_8026CBF0;
        fn_80186E18(&node->mtx[node->index], mtx, &node->obj->mtx[node->obj->index]);
        node->flags &= ~1;
    }
    if (obj->frame != lbl_8026CBF0) {
        obj->index ^= 1;
    }
    obj->frame = lbl_8026CBF0;
    *(Mtx_16FB30 *)((char *)(obj->index * sizeof(Mtx_16FB30) + (u32)obj) + 0x3C) = *mtx;
    fn_8016EF48(obj);
}
