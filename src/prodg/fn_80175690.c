#include "common.h"

struct Sound80175690 { int handle; u8 pad4[0x10]; };
struct Node80175690 {
    struct Node80175690 *next;
    int unk4;
    struct Object80175690 *data;
};
struct Object80175690 {
    u8 pad0[0xD8];
    u8 link[0x10];
    struct Sound80175690 sounds[1];
};
struct Actor80175690 {
    u8 pad0[0x23];
    u8 flags;
    u8 pad24[0x18];
    f32 mtx[2][4][4];
    u8 padBC[0x14];
    int unkD0;
};
struct List80175690 { struct Node80175690 *head; int unk4; int unk8; };
extern int lbl_8026CBF0;
extern f32 lbl_8026B008;
extern struct List80175690 lbl_8023E798;
extern struct List80175690 lbl_8023E7A4;
extern void fn_801700B4(struct Actor80175690 *, int *);
extern void fn_80185E34(f32 *, f32 *, f32 *);
extern void fn_801863D0(f32 *, f32);
extern void fn_80185E90(f32 *);
extern void fn_8018EAA0(int);
extern void fn_8018EB38(f32 *);
extern int fn_8018EA5C(int);
extern void fn_801752EC(struct Object80175690 *, int);
extern void fn_8018DDD0(int);
extern void fn_801688B0(void *);
extern void fn_80168888(struct List80175690 *, void *, struct Object80175690 *);
void fn_80175690(struct Actor80175690 *actor) {
    f32 vec[4];
    int handle;
    struct Node80175690 *node;
    struct Node80175690 *next;

    fn_801700B4(actor, &handle);
    if (actor->unkD0 == lbl_8026CBF0) {
        u32 side = actor->flags & 1;

        fn_80185E34(vec, actor->mtx[1 - side][3], actor->mtx[side][3]);
        fn_801863D0(vec, lbl_8026B008);
    } else {
        fn_80185E90(vec);
    }
    fn_8018EAA0(handle);
    fn_8018EB38(vec);
    for (node = lbl_8023E7A4.head; node != 0; node = next) {
        struct Object80175690 *object = node->data;
        int count = 0;
        u32 i;

        next = node->next;
        for (i = 0; i < 1; i++) {
            if (object->sounds[i].handle != 0) {
                if (fn_8018EA5C(object->sounds[i].handle) != 0) {
                    fn_801752EC(object, i);
                    count++;
                } else {
                    fn_8018DDD0(object->sounds[i].handle);
                    object->sounds[i].handle = 0;
                }
            }
        }
        if (count == 0) {
            fn_801688B0(object->link);
            fn_80168888(&lbl_8023E798, object->link, object);
        }
    }
}
