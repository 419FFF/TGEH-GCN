#include "common.h"

typedef struct { float m[4][4]; } Mtx_16F6D8;
struct Node_16F6D8;
typedef struct Object_16F6D8 {
    char pad0[0x20];
    unsigned short flags;
    char pad22;
    unsigned char index;
    char pad24[8];
    struct Node_16F6D8 *node;
    char pad30[0xc];
    Mtx_16F6D8 mats[2];
    char padBC[0x14];
    int frame;
} Object_16F6D8;
typedef struct Node_16F6D8 {
    Object_16F6D8 *parent;
    unsigned short unk4;
    unsigned short flags;
    int unk8;
    int unkC;
    void *unk10;
    int frame;
    int index;
    Mtx_16F6D8 mats[2];
} Node_16F6D8;
extern int lbl_8026CBF0;
extern int fn_80155F7C(void *, Object_16F6D8 *);
extern void fn_80186A68(Mtx_16F6D8 *, Mtx_16F6D8 *, Mtx_16F6D8 *);

void fn_8016F6D8(Object_16F6D8 *object)
{
    Node_16F6D8 *node;

    inline void copyMtx(Mtx_16F6D8 *d, Mtx_16F6D8 *s)
    {
        d->m[0][0] = s->m[0][0];
        d->m[0][1] = s->m[0][1];
        d->m[0][2] = s->m[0][2];
        d->m[0][3] = s->m[0][3];
        d->m[1][0] = s->m[1][0];
        d->m[1][1] = s->m[1][1];
        d->m[1][2] = s->m[1][2];
        d->m[1][3] = s->m[1][3];
        d->m[2][0] = s->m[2][0];
        d->m[2][1] = s->m[2][1];
        d->m[2][2] = s->m[2][2];
        d->m[2][3] = s->m[2][3];
        d->m[3][0] = s->m[3][0];
        d->m[3][1] = s->m[3][1];
        d->m[3][2] = s->m[3][2];
        d->m[3][3] = s->m[3][3];
    }

    if (object->flags & 2) {
        node = object->node;
        if (node != 0) {
            int visible;

            if (object->frame != lbl_8026CBF0)
                object->index ^= 1;
            object->frame = lbl_8026CBF0;
            fn_8016F6D8(node->parent);
            visible = 1;
            if (node->unk10 != 0 && !(object->flags & 0x40))
                visible = !fn_80155F7C(node->unk10, object);
            if (visible) {
                int i = object->index;
                int j = node->index;
                int k = node->parent->index;

                if (node->flags & 1)
                    copyMtx(&object->mats[i], &node->parent->mats[k]);
                else
                    fn_80186A68(&object->mats[i], &node->mats[j], &node->parent->mats[k]);
                i = 1 - i;
                if (node->frame == lbl_8026CBF0)
                    j = 1 - j;
                if (node->parent->frame == lbl_8026CBF0)
                    k = 1 - k;
                if (node->flags & 1)
                    copyMtx(&object->mats[i], &node->parent->mats[k]);
                else
                    fn_80186A68(&object->mats[i], &node->mats[j], &node->parent->mats[k]);
            }
        }
        object->flags &= ~2;
    }
}
