#include "common.h"

typedef struct { f32 x, y, z; } Vec124F0;
typedef struct {
    Vec124F0 pos;
    u8 padC[4];
    s32 unk10;
    u8 pad14[0x10];
    u8 unk24;
} Body124F0;
typedef struct {
    u8 pad0[0xC];
    const char *name;
    u8 pad10[0x54];
    u8 anim[0xDC];
    Body124F0 body;
} Obj124F0;
typedef struct { s32 start; s32 end; f32 speed; } Range124F0;
typedef struct {
    s32 state;
    u8 pad4[0x20];
    Range124F0 *range;
    u8 pad28[0x80];
    s32 unkA8;
} State124F0;
typedef struct {
    s32 id;
    Obj124F0 *object;
    Vec124F0 pos;
    Vec124F0 dir;
} Event124F0;
extern void (*lbl_8026B8CC)(Event124F0 *);
extern f32 *fn_800AE1D0(Obj124F0 *, const char *, s32);
extern void fn_8004A050(Obj124F0 *);
extern f32 fn_80003E54(Obj124F0 *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8001D9C0(Obj124F0 *);
extern void fn_800044D4(Body124F0 *, s32, s32, f32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_80012034(Obj124F0 *);

void fn_800124F0(Obj124F0 *obj, State124F0 *s)
{
    Body124F0 *body = &obj->body;
    f32 *health;
    f32 damage;
    Event124F0 event;

    body->unk24 = 0;
    health = fn_800AE1D0(obj, "CurrentHealth", 2);
    if (lbl_8026B8CC != 0) {
        event.object = obj;
        event.pos.x = body->pos.x;
        event.dir.x = event.dir.y = event.dir.z = 0.0f;
        event.pos.y = body->pos.y;
        event.pos.z = body->pos.z;
        event.id = body->unk10;
        lbl_8026B8CC(&event);
    }
    fn_8004A050(obj);
    damage = fn_80003E54(obj);
    body->unk10 = 0;
    if (*health > -0.5f && damage > 0.000001f) {
        *health -= damage;
        fn_801BBBA0("%s health: %.1f", obj->name, *health);
        if (*health < 0.01f) {
            fn_8001D9C0(obj);
            s->state = 0;
            s->unkA8 = 0x81;
            fn_800044D4(body, 0, 0, -1.0f);
            *health = 0.0f;
            return;
        }
    }
    fn_800B39CC(obj->anim, 1, s->range->start, s->range->end, s->range->speed, 0.2f);
    s->state = 8;
    fn_800044D4(body, 1, 1, (f32)(u32)(s->range->end - s->range->start) / s->range->speed);
    fn_80012034(obj);
}
