#include "common.h"

typedef struct {
    char pad0[0x2c];
    int *unk2C;
} Obj_8001ED38;

typedef struct {
    Obj_8001ED38 *obj;
    char pad4[0x38];
    int unk3C;
} Entry_8001ED38;

typedef struct {
    char pad0[0x30];
    Entry_8001ED38 entries[1];
} Table_8001ED38;

typedef struct {
    char pad0[0x14];
    int unk14;
    char pad18[0xb4];
    Table_8001ED38 *unkCC;
    char padD0[4];
    int unkD4;
    int unkD8;
} Self_8001ED38;

typedef struct {
    char pad0[0x38];
    unsigned char unk38;
} Flags_8001ED38;

typedef struct {
    char pad0[0x2c];
    int unk2C;
    char pad30[0x30];
    Flags_8001ED38 *unk60;
    char pad64[0x9c];
    Self_8001ED38 *unk100;
} Arg_8001ED38;

void fn_8016EFA4(Obj_8001ED38 *, int);
void fn_80170440(Obj_8001ED38 *, int);
void fn_800930C0(Obj_8001ED38 *, int, float);

void fn_8001ED38(Arg_8001ED38 *arg)
{
    Self_8001ED38 *self = arg->unk100;
    int idx = self->unkD4;

    if (idx != 0xFF) {
        Table_8001ED38 *table = self->unkCC;

        if (table->entries[idx].obj->unk2C != 0) {
            fn_8016EFA4(table->entries[idx].obj, *table->entries[idx].obj->unk2C);
        }
        fn_80170440(table->entries[idx].obj, 0);
        fn_800930C0(table->entries[idx].obj, 1, 1.0f);
        table->entries[idx].unk3C = 0;
        self->unkD4 = 0xFF;
        if (self->unkD8 != 0) {
            arg->unk2C = self->unkD8;
            self->unkD8 = 0;
        }
        self->unk14 = 3;
        if (arg->unk60 != 0) {
            arg->unk60->unk38 &= 0xFE;
        }
    }
}
