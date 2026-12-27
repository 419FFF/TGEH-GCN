#include "common.h"

void fn_80011AC4(u8 *arg0)
{
    typedef struct {
        u8 pad0[0x10];
        s32 unk10;
        u8 pad14[0x10];
        u8 unk24;
        u8 unk25;
        u8 pad26[2];
        s32 unk28;
    } Ctl;
    typedef struct {
        s32 a;
        s32 b;
        f32 c;
    } Anim;
    typedef struct {
        u8 r, g, b, a;
    } Color;
    typedef struct {
        s32 state;
        u8 pad4[0x384];
        f32 x, z, y;
    } Player;
    typedef struct {
        u8 pad0[0x48];
        Anim *anim;
        u8 pad4C[0x74 - 0x4C];
        f32 range;
        u8 pad78[0xA0 - 0x78];
        s32 state;
        u8 padA4[0x158 - 0xA4];
        f32 unk158;
        f32 unk15C;
        u8 pad160[0x264 - 0x160];
        s32 sound;
        Anim *anim2;
        f32 *health;
        f32 maxHealth;
        f32 timer;
        Color *color0;
        Color *color1;
        s32 unk280;
        s32 unk284;
    } State;
    typedef struct {
        u8 pad0[0xC];
        s32 name;
        u8 pad10[0x1C];
        u8 *model;
        u8 pad30[0x54];
        s32 sound;
        u8 pad88[0x78];
        State *state;
    } Obj;
    typedef struct {
        u8 pad0[0x2C];
        u8 *model;
        u8 pad30[0xD0];
        Player *player;
    } Actor;
    f32 fn_80003E54(Obj *);
    void fn_800044D4(Ctl *, f32, s32, s32);
    void fn_8001D9C0(Obj *);
    void fn_80050114(Obj *, State *);
    s32 fn_8007F87C(Obj *, u8 *);
    void fn_800930C0(u8 *, s32, f32);
    void fn_800A9C80(u8 *);
    f32 *fn_800AE1D0(Obj *, u8 *, s32);
    void fn_800B31A8(s32, s32, s32, s32, f32, f32);
    void fn_800B39CC(u8 *, s32, s32, s32, f32, f32);
    s32 fn_800B3AC8(u8 *);
    void fn_80128CEC(s32, s32);
    void fn_80128E50(s32);
    s32 fn_80129570(s32);
    void fn_801700B4(u8 *, u8 **);
    void fn_80170440(u8 *, s32);
    void fn_80185E34(f32 *, u8 *, u8 *);
    f32 fn_801860E4(f32 *);
    void fn_80186100(f32 *);
    void fn_801BBBA0(const char *, ...);
    extern f32 lbl_8026A710;
    extern s32 lbl_8026B8EC;
    extern Actor *lbl_8026BE9C;
    extern s32 lbl_8026BEB4;
    extern u8 lbl_801BCC30[];
    Obj *obj = (Obj *)arg0;
    Ctl *ctl = (Ctl *)(arg0 + 0x140);
    State *s = obj->state;

    if (ctl->unk24 == 0) {
        if (*s->health > 0.0f && *s->health < s->maxHealth) {
            *s->health += s->maxHealth * lbl_8026A710 * 0.5f;
            if (*s->health > s->maxHealth) {
                *s->health = s->maxHealth;
            }
        }
    }

    switch (s->state) {
    case 0xF:
        if (ctl->unk24 != 0 && (ctl->unk24 = 0, ctl->unk28 == 9)) {
            f32 damage = fn_80003E54(obj);

            ctl->unk10 = 0;
            if (*s->health > -0.5f && damage > 1e-6f) {
                *s->health -= damage;
                fn_801BBBA0("%s health: %.2f", obj->name, *s->health);
                if (*s->health < 0.01f) {
                    fn_8001D9C0(obj);
                    s->state = 0x81;
                    fn_80128CEC(s->unk284, 0);
                    fn_800044D4(ctl, -1.0f, 0, 0);
                    *s->health = 0.0f;
                }
            }
            s->timer = 0.4f;
        } else {
            s->timer -= lbl_8026A710;
            if (s->timer <= 0.0f) {
                s->state = 0xD;
                fn_800B39CC(arg0 + 0x64, 2, s->anim->a, s->anim->b, s->anim->c, 0.1f);
                s->unk158 = 0.0f;
            }
        }
        break;
    case 0x10:
        if (fn_800B3AC8(arg0 + 0x64) == 0) {
            s->state = 0xD;
            fn_800B39CC(arg0 + 0x64, 2, s->anim->a, s->anim->b, s->anim->c, 0.1f);
            s->unk158 = 0.0f;
            fn_80050114(obj, s);
        }
        break;
    case 0x82:
        ctl->unk25 = 0;
        fn_8007F87C(obj, arg0);
        fn_80170440(obj->model, 0);
        s->unk158 = 0.0f;
        s->unk15C = 2.0f;
        s->state = 0x83;
        break;
    default:
        fn_80050114(obj, s);
        break;
    }

    if (s->state == 0xF) {
        if (ctl->unk28 == 9 && ctl->unk25 != 0) {
            fn_800A9C80(arg0 + 0x160);
            ctl->unk25 = 0;
            fn_800B31A8(s->sound, 2, 0, 0xFFFF, 18.0f, 0.2f);
            s->timer = 0.4f;
            fn_80128CEC(s->unk280, 1);
        }
    } else if (s->state != 0x81 && s->state != 0x82 && s->state != 0x83 && lbl_8026BEB4 == 0 && lbl_8026B8EC == 0) {
        f32 delta[4];
        u8 *a;
        u8 *b;

        fn_801700B4(lbl_8026BE9C->model, &a);
        fn_801700B4(obj->model, &b);
        fn_80185E34(delta, a + 0x30, b + 0x30);
        if (fn_801860E4(delta) < s->range * s->range) {
            Player *player = lbl_8026BE9C->player;

            if (player->state != 0x4A && player->state != 0x4B && player->state != 0x33) {
                player->state = 0x4A;
                player->y = *fn_800AE1D0(obj, lbl_801BCC30, 0);
                player->x = delta[0];
                player->z = delta[2];
                fn_80186100(&player->x);
                fn_800B39CC(arg0 + 0x64, 1, s->anim2->a, s->anim2->b, s->anim2->c, 0.0f);
                s->state = 0x10;
            }
        }
    }

    if (*s->health < s->maxHealth) {
        f32 ratio = *s->health / s->maxHealth;

        fn_800930C0(obj->model, 1, ratio);
        {
            Color *c0 = s->color0;
            Color *c1;

            if (c0 != NULL && (c1 = s->color1) != NULL) {
                s32 r = ratio * 100.0f;
                s32 g = ratio * 40.0f;

                c0->r = c0->g = r;
                c1->r = c1->g = r;
                s->color0->b = s->color1->b = g;
            }
        }
    } else if (*(s32 *)(obj->model + 0x120) != 0) {
        fn_800930C0(obj->model, 1, 1.0f);
        {
            Color *c0 = s->color0;
            Color *c1;

            if (c0 != NULL && (c1 = s->color1) != NULL) {
                c0->r = c0->g = 100;
                c1->r = c1->g = 100;
                s->color0->b = s->color1->b = 40;
            }
        }
    }

    if (fn_80129570(s->unk280) == 0 && obj->sound != s->sound) {
        fn_80128E50(s->unk280);
    }
}
