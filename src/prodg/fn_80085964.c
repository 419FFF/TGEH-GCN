#include "common.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2_80085964;

typedef struct {
    u8 pad_0[0x10];
    u16 unk_10;
    u8 pad_12[0x26];
    f32 unk_38;
    u8 pad_3C[4];
    f32 unk_40;
    u8 pad_44[4];
    f32 unk_48;
    u8 pad_4C[0x14];
    void* unk_60;
} Obj_80085964;

extern void* fn_80169720(s32, s32, s32);
extern void fn_800858E0(void*, Vec2_80085964*, Vec2_80085964*, f32);

static inline void Vec2Set_80085964(Vec2_80085964* v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

void fn_80085964(Obj_80085964* obj) {
    if (obj->unk_60 == 0 && (obj->unk_10 & 0x200)) {
        void* effect = fn_80169720(0x3C, 1, 1);
        Vec2_80085964 size;
        Vec2_80085964 pos;

        size.x = size.y = obj->unk_38;
        Vec2Set_80085964(&pos, obj->unk_40, obj->unk_48);
        obj->unk_60 = effect;
        fn_800858E0(effect, &pos, &size, 1000000.0f);
        obj->unk_10 |= 0x2000;
    }
}
