#include "common.h"

typedef struct {
    s32 w[0x42];
} Params_8015D71C;

typedef struct Obj_8015D71C Obj_8015D71C;

typedef struct {
    u8 unk0[0x24];
    void (*load)(void *, void *);
    s32 refs;
    s32 unk2C;
    Params_8015D71C params;
    void (*init)(Obj_8015D71C *, int);
} Type_8015D71C;

typedef struct {
    u8 unk0[0x20];
    f32 unk20;
    u8 unk24[0x34];
} Item_8015D71C;

struct Obj_8015D71C {
    u8 unk0[0x4C];
    s32 unk4C;
    Type_8015D71C *type;
    Params_8015D71C params;
    u32 count;
    Item_8015D71C *items;
    s32 external;
    f32 unk168;
};

extern void *lbl_8026CB08;
Type_8015D71C *fn_8015C948(int);
Obj_8015D71C *fn_80156880(void *, int);
void *fn_80169720(int, int, int);
void fn_8015CB00(Item_8015D71C *, s32, Params_8015D71C *);

Obj_8015D71C *fn_8015D71C(int id, u32 count, int arg, Item_8015D71C *buf) {
    Type_8015D71C *type;
    Obj_8015D71C *obj;
    u32 i;

    if (count == 0) {
        return 0;
    }
    type = fn_8015C948(id);
    if (type == 0) {
        return 0;
    }
    if (type->refs == 0) {
        type->load(&type->unk2C, &type->params);
    }
    type->refs++;
    obj = fn_80156880(lbl_8026CB08, 0x184);
    obj->type = type;
    obj->params = type->params;
    obj->unk4C = 0;
    obj->count = count;
    obj->unk168 = -1.0f;
    if (buf == 0) {
        obj->items = fn_80169720(count * sizeof(Item_8015D71C), 1, 1);
        obj->external = 0;
    } else {
        obj->items = buf;
        obj->external = 1;
    }
    for (i = 0; i < count; i++) {
        fn_8015CB00(&obj->items[i], obj->type->unk2C, &obj->params);
        obj->items[i].unk20 = 0.0f;
    }
    if (obj->type->init != 0) {
        obj->type->init(obj, arg);
    }
    return obj;
}
