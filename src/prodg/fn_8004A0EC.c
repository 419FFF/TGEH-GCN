#include "common.h"

typedef struct {
    float x, y, z;
} Vec3_8004A0EC;

typedef struct {
    int type;
    void* obj;
    Vec3_8004A0EC pos;
    Vec3_8004A0EC dir;
} Msg_8004A0EC;

typedef struct {
    unsigned int start;
    unsigned int end;
    float fps;
} Anim_8004A0EC;

typedef struct {
    char pad0[0xC];
    char* name;
    char pad10[0x13 - 0x10];
    unsigned char unk13;
    char pad14[0x64 - 0x14];
    char unk64[0x140 - 0x64];
    Vec3_8004A0EC pos;
    char pad14C[0x150 - 0x14C];
    int unk150;
    char pad154[0x164 - 0x154];
    unsigned char unk164;
} Obj_8004A0EC;

typedef struct {
    int kind;
    char pad4[0x1C - 4];
    Anim_8004A0EC* anim;
    char pad20[0x68 - 0x20];
    void* unk68;
    char pad6C[0x9C - 0x6C];
    int unk9C;
    int unkA0;
    char padA4[0x13C - 0xA4];
    float* health;
    char unk140[0x170 - 0x140];
    float unk170;
} State_8004A0EC;

extern void (*lbl_8026B8CC)(Msg_8004A0EC*);

void fn_80040E00(void*, void*, int);
void fn_80040B94(void*);
void fn_800056D4(Obj_8004A0EC*, int);
void fn_80133F68(void*, int, int);
void fn_8004A050(Obj_8004A0EC*);
float fn_80003E54(Obj_8004A0EC*);
void fn_801BBBA0(const char*, ...);
void fn_8001D9C0(Obj_8004A0EC*);
void fn_800044D4(void*, int, int, float);
void fn_800B39CC(void*, int, unsigned int, unsigned int, float, float);
void fn_800B3A0C(void*);

void fn_8004A0EC(Obj_8004A0EC* obj, State_8004A0EC* state)
{
    int hurtAnim;
    int idleAnim;

    inline void copy(Vec3_8004A0EC* d, Vec3_8004A0EC* s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    if (state->unk68) {
        fn_80040E00(state->unk68, state->unk140, 1);
        fn_80040B94(state->unk68);
    }
    obj->unk164 = 0;

    switch (state->kind) {
    case 5:
        hurtAnim = 0x39;
        idleAnim = 0x32;
        break;
    case 2:
        hurtAnim = 0x1C;
        idleAnim = 0x17;
        break;
    case 7:
        hurtAnim = 0x53;
        idleAnim = 0x4D;
        break;
    case 3:
        hurtAnim = 0x2A;
        idleAnim = 0x26;
        break;
    case 6:
        hurtAnim = 0x46;
        idleAnim = 0x42;
        break;
    case 8:
        hurtAnim = 0x5C;
        idleAnim = 0x5A;
        break;
    case 4:
        hurtAnim = 0xF;
        idleAnim = 0xD;
        break;
    case 10:
        hurtAnim = 0x6D;
        idleAnim = 0x65;
        break;
    case 11:
        hurtAnim = 0x76;
        idleAnim = 0x72;
        break;
    case 12:
        hurtAnim = 0x7E;
        idleAnim = 0x7C;
        break;
    case 0:
        if (obj->unk13 == 0x56) {
            fn_800056D4(obj, 0x2E);
        } else {
            fn_80133F68(&obj->pos, 0, 0x2C);
        }
        return;
    }

    if (state->health) {
        float damage;

        if (lbl_8026B8CC) {
            Msg_8004A0EC msg;

            msg.obj = obj;
            msg.dir.x = msg.dir.y = msg.dir.z = 0.0f;
            copy(&msg.pos, &obj->pos);
            msg.type = obj->unk150;
            lbl_8026B8CC(&msg);
        }
        fn_8004A050(obj);
        damage = fn_80003E54(obj);
        obj->unk150 = 0;

        if (*state->health > -0.5f && damage > 0.000001f) {
            state->unk170 = *state->health;
            *state->health -= damage;
            fn_801BBBA0("%s health: %.2f", obj->name, *state->health);
            if (*state->health < 0.01f) {
                fn_8001D9C0(obj);
                state->unkA0 = 0x81;
                fn_800044D4(&obj->pos, 0, 0, -1.0f);
                *state->health = 0.0f;
                return;
            }
        }

        if (state->anim) {
            float time;

            fn_800B39CC(obj->unk64, 1, state->anim->start, state->anim->end, state->anim->fps, state->unk9C ? 0.2f : 0.0f);
            state->unkA0 = hurtAnim;
            time = (float)(state->anim->end - state->anim->start) / state->anim->fps;
            if (*state->health > -0.5f) {
                fn_800044D4(&obj->pos, 1, 1, time);
            } else {
                fn_800044D4(&obj->pos, 0, 0, time);
            }
        } else {
            state->unkA0 = idleAnim;
            if (*state->health > -0.5f) {
                fn_800044D4(&obj->pos, 1, 1, 1.0f);
            } else {
                fn_800044D4(&obj->pos, 0, 0, 1.0f);
            }
            fn_800B3A0C(obj->unk64);
        }
    }
}
