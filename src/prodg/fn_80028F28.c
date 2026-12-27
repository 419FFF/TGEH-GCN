#include "common.h"

typedef struct { f32 x, y, z; } Vec28F28;
typedef struct {
    u8 pad0[0xC];
    const char *name;
    u8 pad10[2];
    u8 kind;
    u8 type;
    u8 pad14[0xEC];
    s32 *data;
    u8 pad104[0x3C];
    Vec28F28 unk140;
} Hit28F28;
typedef struct { u8 pad0[0xD4]; Hit28F28 *hit; } Col28F28;
typedef struct {
    s32 state;
    u8 pad4[0x20];
    Vec28F28 unk24;
    u8 pad30[0x5C];
    Vec28F28 unk8C;
    u8 pad98[0xA8];
    Vec28F28 unk140;
    u8 pad14C[0x5C];
    s32 unk1A8;
    u8 pad1AC[0x104];
    s32 unk2B0;
    u8 pad2B4[0xB8];
    s32 unk36C;
    u8 pad370[0xAC];
    f32 unk41C;
} Obj28F28;
extern Hit28F28 *lbl_8026BEE4;
extern s32 fn_800B3568(s32);
extern void fn_801BBBA0(const char *, ...);
extern void fn_800044D4(Vec28F28 *, s32, s32, f32);
extern void fn_80186448(Vec28F28 *, Vec28F28 *, f32);

static inline void setVec28F28(Vec28F28 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void knockBack28F28(Obj28F28 *obj, f32 speed)
{
    obj->unk41C = 1.0f;
    obj->unk1A8 = 1;
    obj->state = 4;
    obj->unk36C = 0;
    fn_80186448(&obj->unk140, &obj->unk24, speed);
    setVec28F28(&obj->unk8C, 0.0f, 0.0f, 0.0f);
}

s32 fn_80028F28(void *arg0, Obj28F28 *obj, s32 *arg2, Col28F28 *col)
{
    if ((col->hit->type == 4 || col->hit->type == 'O') && *arg2 != 6) {
        lbl_8026BEE4 = col->hit;
    }
    if (col->hit->type == 'B') {
        return 1;
    }
    if (fn_800B3568(obj->unk2B0) == 0 && col->hit->kind == 1) {
        if (col->hit->type == 0x17) {
            if (*col->hit->data == 0) {
                *col->hit->data = 1;
                fn_801BBBA0("Dragonfly %s jumped on", col->hit->name);
                fn_800044D4(&col->hit->unk140, 0, 0, 0.25f);
            } else if (*col->hit->data == 4) {
                knockBack28F28(obj, 500.0f);
                return 1;
            }
        } else if (col->hit->type != 0x3E && col->hit->type != 0x39 && col->hit->type != 0x36 &&
                   col->hit->type != 0x35 && col->hit->type != 0x50 && col->hit->type != 5 &&
                   col->hit->type != 0x38 && col->hit->type != 0x4E && col->hit->type != 0x45 &&
                   col->hit->type != 0x22) {
            knockBack28F28(obj, 500.0f);
            return 1;
        }
    }
    return 0;
}
