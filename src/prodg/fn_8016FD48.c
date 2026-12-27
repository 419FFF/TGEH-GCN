#include "common.h"

typedef struct {
    s32 w[16];
} Mtx_8016FD48;

typedef struct {
    u8 pad0[6];
    u16 flags;
    u8 pad8[0x14 - 8];
    s32 frame;
    s32 index;
    Mtx_8016FD48 mtx[2];
} Node_8016FD48;

typedef struct {
    u8 pad0[0x20];
    u16 flags;
    u8 pad22;
    u8 index;
    u8 pad24[0x2C - 0x24];
    Node_8016FD48 *node;
    u8 pad30[0x3C - 0x30];
    Mtx_8016FD48 mtx[2];
    u8 padBC[0xD0 - 0xBC];
    s32 frame;
} Obj_8016FD48;

extern s32 lbl_8026CBF0;
extern void fn_8016EF48(Obj_8016FD48 *);

void fn_8016FD48(Obj_8016FD48 *obj, Mtx_8016FD48 *mtx) {
    Node_8016FD48 *node = obj->node;

    if (node != NULL) {
        if (node->frame != lbl_8026CBF0) {
            node->index ^= 1;
        }
        node->frame = lbl_8026CBF0;
        *(node->index + node->mtx) = *mtx;
        node->flags &= ~1;
        obj->flags |= 2;
    } else {
        if (obj->frame != lbl_8026CBF0) {
            obj->index ^= 1;
        }
        obj->frame = lbl_8026CBF0;
        *(obj->index + obj->mtx) = *mtx;
    }
    fn_8016EF48(obj);
}
