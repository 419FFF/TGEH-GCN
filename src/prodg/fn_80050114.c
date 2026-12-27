#include "common.h"

typedef struct {
    float x, y;
} Vec2;
typedef struct {
    u8 pad0[0x24];
    u8 unk24;
} Sub140;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1e];
    float unk30;
    u8 pad34[4];
    float unk38;
    u8 pad3C[0x24];
    int unk60;
    u8 pad64[0x8c];
    float unkF0;
    u8 padF4[4];
    float unkF8;
    u8 padFC[0x44];
    Sub140 sub;
} Actor;
typedef struct {
    int state;
    u8 pad4[0x84];
    float unk88;
    u8 pad8C[0xf0];
    int unk17C;
} Info;
extern float fn_80186040(Vec2 *);
extern void fn_80085964(Actor *);
extern void fn_8004B14C(Actor *, Info *);
extern void fn_8004B30C(Actor *, Info *);
extern void fn_8004BB2C(Actor *, Info *);
extern void fn_8004C56C(Actor *, Info *);
extern void fn_8004D020(Actor *, Info *);
extern void fn_8004DEF4(Actor *, Info *);
extern void fn_8004E67C(Actor *, Info *);
extern void fn_8004F9B0(Actor *, Info *);
extern void fn_8004FAAC(Actor *, Info *);
extern void fn_80050F74(Actor *, Info *);
extern void fn_8005221C(Actor *, Info *);

int fn_80050114(Actor *a, Info *b)
{
    Vec2 v;
    Sub140 *sub;

    if (b->unk17C != 0 && (a->flags & 0x200)) {
        v.x = a->unkF0;
        v.y = a->unkF8;
        b->unk88 = fn_80186040(&v) * 2.0f;
        if (b->unk88 == 0.0f) {
            v.x = a->unk30;
            v.y = a->unk38;
            b->unk88 = fn_80186040(&v) * 2.0f;
        }
        b->unk17C = 0;
    }
    if (a->unk60 == 0) {
        fn_80085964(a);
    }
    switch (b->state) {
    case 0:
        fn_8004B14C(a, b);
        break;
    case 12:
        fn_8004B30C(a, b);
        break;
    case 1:
        fn_8004C56C(a, b);
        break;
    case 4:
        fn_8004BB2C(a, b);
        break;
    case 2:
        fn_8004D020(a, b);
        break;
    case 3:
        fn_8004DEF4(a, b);
        break;
    case 5:
        fn_8004E67C(a, b);
        break;
    case 7:
        fn_8004F9B0(a, b);
        break;
    case 8:
        fn_8004FAAC(a, b);
        break;
    case 10:
        fn_80050F74(a, b);
        break;
    case 11:
        fn_8005221C(a, b);
        break;
    case 6:
        break;
    }
    sub = &a->sub;
    if (sub->unk24 != 0) {
        sub->unk24 = 0;
    }
    return 0;
}
