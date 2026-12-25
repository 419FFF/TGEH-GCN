#include "common.h"

typedef struct { const char *name; u16 unk4; u16 type; u8 unk8[0x10]; } Prop_C4370;
typedef struct { u8 unk0[4]; u16 count; u8 unk6[2]; Prop_C4370 *props; } Def_C4370;
typedef union { s32 i; f32 f; } Arg_C4370;
typedef struct { s32 name; u16 unk4; u16 type; Arg_C4370 v[4]; } Value_C4370;
typedef struct { u8 unk0[0x2A]; u16 pending; } Owner_C4370;
typedef struct { Owner_C4370 *owner; u8 unk4[0xA]; u16 num; Value_C4370 *values; } Entry_C4370;
typedef struct { u8 unk0[0x2C]; s32 current; Entry_C4370 *entries; } Script_C4370;
extern s32 lbl_8026BF34;
extern Def_C4370 *fn_8015FC90(Owner_C4370 *, s32);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern s32 fn_8012B03C(s32, const char *);
extern s32 fn_80176368(const char *, const char *);
extern double fn_80133050(const char *);
extern s32 fn_80133074(const char *);

void fn_800C4370(Script_C4370 *script, const char **args) {
    Entry_C4370 *entry = &script->entries[script->current];
    Value_C4370 *value = &entry->values[entry->num];
    Def_C4370 *def;
    u32 i;

    entry->num++;
    def = fn_8015FC90(entry->owner, 1);
    if (def->count != 0) {
        fn_80169E14();
        value->name = fn_8012B03C(lbl_8026BF34, args[0]);
        fn_80169E54();
        for (i = 0; i < def->count; i++) {
            if (fn_80176368(args[0], def->props[i].name) == 0) {
                break;
            }
        }
        value->type = def->props[i].type;
        switch (def->props[i].type) {
        case 0:
            value->v[0].f = fn_80133050(args[1]);
            break;
        case 1:
            fn_80169E14();
            value->v[0].i = fn_8012B03C(lbl_8026BF34, args[1]);
            fn_80169E54();
            break;
        case 2:
            value->v[0].f = fn_80133050(args[1]);
            value->v[1].f = fn_80133050(args[2]);
            value->v[2].f = fn_80133050(args[3]);
            if (args[4] != 0) {
                value->v[3].f = fn_80133050(args[4]);
            } else {
                value->v[3].f = 0.0f;
            }
            break;
        case 3:
            value->v[0].i = fn_80133074(args[1]);
            value->v[1].i = fn_80133074(args[2]);
            value->v[2].f = fn_80133050(args[3]);
            break;
        }
        entry->owner->pending--;
    }
}
