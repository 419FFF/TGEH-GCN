#include "common.h"

extern float fn_8018566C(float);
extern float fn_80185FA8(float *, float *);
typedef struct { u8 pad0[0x10]; float half[3]; u8 pad1C[4]; u16 flags20; u8 pad22[0xAA]; u16 flagsCC; } Obj_6AEF8;
typedef struct { Obj_6AEF8 *obj; float radiusSq; float center[3]; u32 unk14; } Entry_6AEF8;
typedef struct { u8 pad0[0x274]; u32 count; Entry_6AEF8 *entries; } World_6AEF8;
typedef struct { int type; Obj_6AEF8 *obj; int unk8; } Hit_6AEF8;
typedef struct { Hit_6AEF8 hit[200]; } HitList_6AEF8;

void fn_8006AEF8(World_6AEF8 *self, float *pos, float r, HitList_6AEF8 *out, int *cnt)
{
    u32 i;
    for (i = 0; i < self->count; i++) {
        Entry_6AEF8 *e;
        if (*cnt == 200) return;
        e = &self->entries[i];
        if ((e->obj->flags20 ^ 1) & 1) {
            if (e->obj->flagsCC & 4) {
                float t = r * r + e->radiusSq;
                if (fn_80185FA8(pos, e->center) > t) continue;
            } else {
                if (fn_8018566C(pos[0] - e->center[0]) > e->obj->half[0] + r) continue;
                if (fn_8018566C(pos[1] - e->center[1]) > e->obj->half[1] + r) continue;
                if (fn_8018566C(pos[2] - e->center[2]) > e->obj->half[2] + r) continue;
            }
            out->hit[*cnt].obj = e->obj;
            out->hit[*cnt].unk8 = 0;
            out->hit[*cnt].type = 10;
            (*cnt)++;
        }
    }
}
