#include "common.h"

void fn_80050EFC(int value, char *obj) {
    typedef struct { int key; int unk4; } Entry;
    typedef struct { char pad0[0xD4]; int count; Entry *entries; } Data;
    typedef struct { char pad0[8]; Data *data; } Model;
    typedef struct { char pad0[0x68]; Model *model; char pad6C[0xA0 - 0x6C]; int unkA0; char padA4[0x134 - 0xA4]; signed char index; char pad135[0x184 - 0x135]; float unk184; float unk188; } Obj;
    Obj *o = (Obj *)obj;
    int i;

    o->unkA0 = 0x5E;
    o->unk184 = 10.0f;
    o->unk188 = 7.5f;
    o->index = -1;
    for (i = 0; i != o->model->data->count; i++) {
        if (value == o->model->data->entries[i].key) {
            o->index = i;
        }
    }
}
