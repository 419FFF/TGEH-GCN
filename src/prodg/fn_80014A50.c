#include "common.h"

typedef struct {
    char pad0[0x2c];
    int *unk2C;
} Obj_80014A50;

typedef struct {
    Obj_80014A50 *obj;
    char pad4[0x38];
    int unk3C;
} Entry_80014A50;

typedef struct {
    char pad0[0x30];
    Entry_80014A50 entries[1];
} Table_80014A50;

typedef struct {
    char pad0[4];
    int unk4;
    char pad8[0xb0];
    Table_80014A50 *unkB8;
    int unkBC;
    int unkC0;
} Self_80014A50;

typedef struct {
    char pad0[0x38];
    unsigned char unk38;
} Flags_80014A50;

typedef struct {
    char pad0[0x2c];
    int unk2C;
    char pad30[0x30];
    Flags_80014A50 *unk60;
    char pad64[0x9c];
    Self_80014A50 *unk100;
} Arg_80014A50;

void fn_8016EFA4(Obj_80014A50 *, int);
void fn_80170440(Obj_80014A50 *, int);
void fn_800930C0(Obj_80014A50 *, int, float);

void fn_80014A50(Arg_80014A50 *arg)
{
    Self_80014A50 *self = arg->unk100;
    int idx = self->unkBC;

    if (idx != 0xFF) {
        Table_80014A50 *table = self->unkB8;

        if (table->entries[idx].obj->unk2C != 0) {
            fn_8016EFA4(table->entries[idx].obj, *table->entries[idx].obj->unk2C);
        }
        fn_80170440(table->entries[idx].obj, 0);
        fn_800930C0(table->entries[idx].obj, 1, 1.0f);
        table->entries[idx].unk3C = 0;
        self->unkBC = 0xFF;
        if (self->unkC0 != 0) {
            arg->unk2C = self->unkC0;
            self->unkC0 = 0;
        }
        self->unk4 = 3;
        if (arg->unk60 != 0) {
            arg->unk60->unk38 &= 0xFE;
        }
    }
}
