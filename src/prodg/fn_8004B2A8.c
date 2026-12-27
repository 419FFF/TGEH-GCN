#include "common.h"

typedef struct { int unk0; int unk4; } Entry8004B2A8;
typedef struct { char pad[0xD4]; int unkD4; Entry8004B2A8 *unkD8; } Data8004B2A8;
typedef struct { char pad[8]; Data8004B2A8 *unk8; } Holder8004B2A8;
typedef struct Obj8004B2A8 {
    char pad0[0x68];
    Holder8004B2A8 *unk68;
    char pad6C[0xA0 - 0x6C];
    int unkA0;
    char padA4[0x134 - 0xA4];
    signed char unk134;
} Obj8004B2A8;
void fn_8004B2A8(int id, Obj8004B2A8 *obj)
{
    int i;

    obj->unkA0 = 0x79;
    obj->unk134 = -1;
    for (i = 0; i != obj->unk68->unk8->unkD4; i++) {
        if (id == obj->unk68->unk8->unkD8[i].unk0) {
            obj->unk134 = i;
        }
    }
}
