#include "common.h"

struct Object80155FD0;
struct Class80155FD0 {
    u16 type;
    u16 pad2;
    u8 list[4];
};
struct Object80155FD0 {
    u8 pad0[0xC];
    struct Class80155FD0 *cls;
    int unk10;
    u8 pad14[4];
    s16 unk18;
    s16 unk1A;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
struct Entry80155FD0 {
    u8 pad0[0xC];
    int (*func)(struct Object80155FD0 *);
    u8 pad10[8];
};
extern struct Entry80155FD0 lbl_80232830[];
extern f32 lbl_8026CBF8;
extern void fn_801688B0(struct Object80155FD0 *);
extern void fn_80168888(void *, struct Object80155FD0 *, struct Object80155FD0 *);
static inline int count80155FD0(struct Object80155FD0 *obj, int value) {
    struct Entry80155FD0 *entry = &lbl_80232830[obj->cls->type];

    if (entry->func != 0) {
        value = entry->func(obj);
    }
    return value;
}
void fn_80155FD0(struct Object80155FD0 *obj, int arg1, int arg2, int arg3, f32 arg4, f32 arg5) {
    obj->unk10 = arg1;
    obj->unk18 = arg2;
    if (arg2 == 0xFFFF) {
        if (lbl_80232830[obj->cls->type].func != 0) {
            struct Entry80155FD0 *entry = &lbl_80232830[obj->cls->type];

            obj->unk18 = entry->func(obj);
        }
    }
    obj->unk1A = arg3;
    if (arg3 == 0xFFFF) {
        if (lbl_80232830[obj->cls->type].func != 0) {
            struct Entry80155FD0 *entry = &lbl_80232830[obj->cls->type];

            obj->unk1A = entry->func(obj);
        }
    }
    obj->unk1C = arg4;
    obj->unk20 = lbl_8026CBF8;
    obj->unk24 = 0.0f;
    obj->unk28 = lbl_8026CBF8;
    obj->unk2C = arg5;
    fn_801688B0(obj);
    fn_80168888(obj->cls->list, obj, obj);
}
