#include "common.h"

typedef struct { unsigned char pad0[0x31]; unsigned char level; } Obj801280A0;
typedef struct { int id; unsigned int level; } Entry801280A0;
typedef struct { unsigned char pad0[0xDC]; unsigned int count; Entry801280A0 entries[1]; } Table801280A0;
typedef struct { unsigned char pad0[0x74]; Obj801280A0 *obj; unsigned char pad78[8]; int id; } Self801280A0;

extern int fn_80126D80(Obj801280A0 *, int);
extern Table801280A0 *lbl_8026ABEC;

int fn_801280A0(Self801280A0 *self)
{
    Table801280A0 *table;
    unsigned int i;

    if (fn_80126D80(self->obj, 8)) {
        return 1;
    }
    if (!self->id) {
        return 1;
    }
    table = lbl_8026ABEC;
    if (!table) {
        return 1;
    }
    for (i = 0; i < table->count; i++) {
        if (table->entries[i].level > self->obj->level) {
            break;
        }
        if (self->id == table->entries[i].id) {
            return 1;
        }
    }
    return 0;
}
