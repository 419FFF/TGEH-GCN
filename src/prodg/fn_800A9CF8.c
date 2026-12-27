#include "common.h"

typedef struct NodeA9CF8 {
    struct NodeA9CF8 *next;
    s32 unk4;
    u8 *obj;
} NodeA9CF8;

typedef struct {
    u8 pad[0x29C];
    NodeA9CF8 *list;
} ObjA9CF8;

typedef struct {
    ObjA9CF8 *obj;
    s32 type;
} EntryA9CF8;

typedef struct {
    u8 pad[0xDC];
    s32 count;
    EntryA9CF8 entries[1];
} SceneA9CF8;

extern SceneA9CF8 *lbl_8026C5E4;
void fn_800930C0(void *, f32, s32);
void fn_800A9C90(u8 *);

void fn_800A9CF8(void) {
    s32 i;
    NodeA9CF8 *node;

    for (i = 0; i != lbl_8026C5E4->count; i++) {
        for (node = lbl_8026C5E4->entries[i].obj->list; node != NULL; node = node->next) {
            u8 *o = node->obj;
            u8 *a = NULL;

            if (o[0x12] == 1) {
                a = o + 0x160;
            } else if (o[0x12] == 0xB) {
                a = o + 0x110;
            }
            if (o[0x13] == 0x34) {
                a = *(u8 **)(o + 0x14C);
            }
            if (a != NULL) {
                if (a[3] & 4) {
                    fn_800930C0(*(void **)(o + 0x2C), 1.0f, 1);
                    a[3] &= 0xFA;
                } else {
                    a[3] &= 0xF7;
                    if (*(u16 *)(*(u8 **)(o + 0x2C) + 0x20) & 1) {
                        a[3] |= 8;
                    }
                    if ((a[3] & 1) && !(a[3] & 8)) {
                        fn_800A9C90(a);
                        if (!(a[3] & 2)) {
                            fn_800930C0(*(void **)(o + 0x2C), 0.2f, 1);
                        } else {
                            fn_800930C0(*(void **)(o + 0x2C), 0.8f, 1);
                        }
                    }
                }
            }
        }
    }
}
