#include "common.h"

typedef struct Anim_80125608 {
    u8 pad0[0x54];
    s32 unk54;
} Anim_80125608;

typedef struct Part_80125608 {
    u8 pad0[0x28];
    Anim_80125608 *anim;
    u8 pad2C[4];
} Part_80125608;

typedef struct Data_80125608 {
    u8 pad0[4];
    u16 count;
    u8 pad6[2];
    Part_80125608 *parts;
} Data_80125608;

typedef struct Model_80125608 {
    u8 pad0[0x2A];
    u16 refs;
} Model_80125608;

typedef struct Obj_80125608 {
    u8 pad0[0x2C];
    s32 *unk2C;
    u8 pad30[8];
    char *name;
    u8 pad3C[0x9C];
    Model_80125608 *model;
} Obj_80125608;

typedef struct Entry_80125608 {
    Obj_80125608 *obj;
    u8 pad4[0x14];
} Entry_80125608;

typedef struct Group_80125608 {
    u8 pad0[0xD8];
    void *list;
    u8 padDC[0x198];
    u32 count;
    Entry_80125608 *entries;
} Group_80125608;

extern u32 lbl_8026C5E0;
extern Group_80125608 *lbl_80225FA8[];
extern s32 fn_80133FFC(char *, char *);
extern void fn_8011A990(Obj_80125608 *);
extern void fn_8016EFA4(Obj_80125608 *, s32);
extern Data_80125608 *fn_8015FC90(Model_80125608 *, s32);
extern void fn_8016F350(void *, Obj_80125608 *, s32);
extern void fn_800AC0D0(Obj_80125608 *, s32);
extern void fn_80133E7C(void *, void *, u32);

Obj_80125608 *fn_80125608(char *name) {
    u32 i;
    u32 j;
    Group_80125608 *group;
    Obj_80125608 *obj;
    Data_80125608 *data;

    for (i = 0; i < lbl_8026C5E0; i++) {
        group = lbl_80225FA8[i];
        for (j = 0; j < group->count; j++) {
            if (fn_80133FFC(group->entries[j].obj->name, name) == 0) {
                break;
            }
        }
        if (j < group->count) {
            break;
        }
    }
    obj = group->entries[j].obj;
    fn_8011A990(obj);
    fn_8016EFA4(obj, *obj->unk2C);
    data = fn_8015FC90(obj->model, 1);
    for (i = 0; i < data->count; i++) {
        data->parts[i].anim->unk54 = 0;
    }
    obj->model->refs--;
    for (i = 0; i < lbl_8026C5E0; i++) {
        fn_8016F350(lbl_80225FA8[i]->list, obj, 8);
    }
    fn_800AC0D0(obj, -1);
    fn_80133E7C(&group->entries[j], &group->entries[j + 1], (group->count - j - 1) * sizeof(Entry_80125608));
    group->count--;
    return obj;
}
