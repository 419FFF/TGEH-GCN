#include "common.h"

typedef struct {
    u8 pad0[0x20];
    u16 flags;
} Info_2CB6C;

typedef struct {
    s32 state;
    u8 pad4[0x27C - 4];
    u8 data[4];
} Extra_2CB6C;

typedef struct {
    u8 pad0[0x15];
    u8 type;
    u8 pad16[0x2C - 0x16];
    Info_2CB6C *info;
    u8 pad30[0x100 - 0x30];
    Extra_2CB6C *extra;
} Actor_2CB6C;

typedef struct {
    Actor_2CB6C *actor;
    s32 kind;
} Entry_2CB6C;

typedef struct {
    u8 pad0[0xD4];
    s32 count;
    Entry_2CB6C *entries;
} Level_2CB6C;

typedef struct {
    Actor_2CB6C *self;
    Level_2CB6C *level;
} Obj_2CB6C;

extern void fn_8012C7C8(Obj_2CB6C *, Actor_2CB6C *, s32, s32, s32, s32, void *, f32);

void fn_8012CB6C(Obj_2CB6C *obj) {
    s32 i;

    fn_8012C7C8(obj, obj->self, 0x10, 0x20, 0, 0, NULL, 1.0f);
    for (i = 0; i != obj->level->count; i++) {
        Actor_2CB6C *actor = obj->level->entries[i].actor;

        if (actor != NULL && actor != obj->self) {
            if (obj->level->entries[i].kind == 1) {
                if (actor->type == 0x1C && actor->extra->state != 5) {
                    fn_8012C7C8(obj, actor, 0x10, 0, 0, 0, actor->extra->data, 3.0f);
                } else if (!(obj->level->entries[i].actor->info->flags & 1)) {
                    fn_8012C7C8(obj, obj->level->entries[i].actor, 0x10, 0, 0, 0, NULL, 1.5f);
                }
            } else if (obj->level->entries[i].kind == 0) {
                if (actor->info->flags & 1) {
                    fn_8012C7C8(obj, actor, 0, 0, 0x20, 3, NULL, 1.3f);
                } else {
                    fn_8012C7C8(obj, actor, 0x10, 0, 3, 0x20, NULL, 1.2f);
                }
            }
        }
    }
    fn_8012C7C8(obj, obj->self, 0x20, 0x10, 0, 0, NULL, 1.0f);
}
