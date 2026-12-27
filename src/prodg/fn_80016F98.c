#include "common.h"

typedef struct { float x, y, z; } Vec16F98;
typedef struct { float x, y, z, w; } Vec4_16F98;
typedef struct { float m[4][4]; } Mtx16F98;
typedef struct { unsigned int start; unsigned int end; float speed; } Frames16F98;
typedef struct { int unk[25]; } Coll16F98;
typedef struct { char pad0[0x20]; unsigned short flags; char pad22[0xA]; int *unk2C; } Node16F98;
typedef struct { char pad0[0x48]; float scale; char pad4C[0x10]; unsigned char damage; } Shot16F98;
typedef struct { char pad0[0x2C]; Node16F98 *node; char pad30[0xD0]; Shot16F98 *data; } Coconut16F98;
typedef struct { char pad0[0xD8]; void *unkD8; } Scene16F98;
typedef struct { char buf[0x96c]; int hit; } Col16F98;
typedef struct { int unk0, unk4; Vec4_16F98 tri[3]; char unk38[0x10]; Vec4_16F98 point; } Hit16F98;
typedef struct {
    int state;
    int unk4;
    Frames16F98 *unk8;
    Frames16F98 *unkC;
    char pad10[0x60];
    char unk70[0x228];
    Vec16F98 pos;
    char pad2A4[4];
    Vec16F98 unk2A8;
    Frames16F98 *throwFrames;
    float *health;
    int unk2BC;
    int sound;
    Coconut16F98 *coconut;
    char pad2C8[0xC];
    float unk2D4;
    float unk2D8;
    float unk2DC;
    float angle;
    float unk2E4;
    float unk2E8;
    char pad2EC[4];
    float unk2F0;
    char pad2F4[0xC];
    unsigned char damage;
} Monkey16F98;
typedef struct { char pad0[0x24]; unsigned char pending; } Msg16F98;
typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[0x1C];
    Node16F98 *node;
    char pad30[0x34];
    char anim[0x34];
    void *skel;
    Coll16F98 coll;
    char pad100[0x40];
    Msg16F98 msg;
} Obj16F98;

extern float lbl_8026A710;
extern int lbl_8026BEE8;

extern void fn_800044D4(Msg16F98 *, int, int, float);
extern float fn_80003E54(Obj16F98 *);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8004A050(Obj16F98 *);
extern void fn_800075C0(Coconut16F98 *);
extern int fn_800075DC(Coconut16F98 *);
extern void fn_80170440(Node16F98 *, int);
extern void *fn_800AE1D0(Obj16F98 *, const char *, int);
extern void *fn_800AE6A4(Obj16F98 *, const char *);
extern int fn_80050318(Obj16F98 *, int *);
extern int fn_80050114(Obj16F98 *, int *);
extern int fn_80041FB8(Obj16F98 *, char *, int, float, float, int);
extern int fn_80049F28(Obj16F98 *);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern float fn_80016E3C(Obj16F98 *, Monkey16F98 *);
extern int fn_800B3AC8(char *);
extern float fn_800B3A64(char *);
extern Coconut16F98 *fn_80016DCC(void);
extern void fn_8016EFA4(Node16F98 *, int);
extern Scene16F98 *fn_8011B348(void *);
extern void fn_8016F350(void *, Node16F98 *, int);
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, Mtx16F98 *);
extern void fn_8016FFF0(Node16F98 *, Mtx16F98 *);
extern void fn_80186B1C(Mtx16F98 *, Mtx16F98 *);
extern void fn_80187F24(Mtx16F98 *);
extern void fn_8016FB30(Node16F98 *, Mtx16F98 *, int);
extern void fn_8016FEC0(Node16F98 *);
extern void fn_8011B3B0(Coconut16F98 *);
extern float fn_8000447C(float, float);
extern float fn_8018566C(float);
extern void fn_80041874(float *);
extern void fn_80186980(Mtx16F98 *);
extern int fn_80133F68();
extern void fn_80069614(Mtx16F98 *, float *, int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80129684(char *);
extern void fn_80128CEC(int, int);
extern int fn_800B3568(int);
extern void fn_80186FB0(Vec4_16F98 *, Vec16F98 *, Mtx16F98 *);
extern void fn_80185D18(float *, Vec4_16F98 *);
extern int fn_8006B068(float *, float, Col16F98 *, Scene16F98 *);
extern void fn_80187210(Vec4_16F98 *, Mtx16F98 *);
extern int fn_8006BAB8(Vec4_16F98 *, Vec4_16F98 *, Col16F98 *, Hit16F98 *, int);
extern void fn_80185E34(Vec4_16F98 *, float *, float *);
extern void fn_8018702C(Vec4_16F98 *, Mtx16F98 *);
extern void fn_80185DC8(float *, Vec4_16F98 *);

static inline void vecCopy16F98(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void play16F98(Obj16F98 *obj, int mode, Frames16F98 *f, float blend)
{
    fn_800B39CC(obj->anim, mode, f->start, f->end, f->speed, blend);
}

static inline void hitSound16F98(Obj16F98 *obj)
{
    char name[64];
    int sfx;

    fn_80132F1C(name, "%s.hitsfx", obj->name);
    sfx = fn_80129684(name);
    fn_800044D4(&obj->msg, 1, 1, 2.0f);
    fn_80128CEC(sfx, 0);
}

void fn_80016F98(Obj16F98 *obj, Monkey16F98 *data)
{
    if (data->state <= 8) {
        Msg16F98 *msg = &obj->msg;

        if (msg->pending) {
            msg->pending = 0;
            fn_800044D4(msg, 1, 1, 1.0f);
            *data->health -= fn_80003E54(obj);
            fn_801BBBA0("%s health: %.1f", obj->name, *data->health);
            if (*data->health <= 2.0f) {
                fn_8004A050(obj);
                data->state = 9;
                if (data->coconut) {
                    fn_800075C0(data->coconut);
                    fn_80170440(data->coconut->node, 0);
                    data->coconut = 0;
                }
            }
        }
    }
    switch (data->state) {
    case 0:
        data->unk8 = fn_800AE1D0(obj, "AnimationFramesHang", 1);
        data->unkC = fn_800AE1D0(obj, "AnimationFramesHangIdle", 1);
        data->unk4 = 0;
        *data->health = 3.0f;
        fn_80050318(obj, &data->unk4);
        data->state = 1;
    case 1:
        fn_80050114(obj, &data->unk4);
        if ((fn_80041FB8(obj, data->unk70, 2, 0.0f, 0.0f, 0) & 3) && fn_80049F28(obj)) {
            data->state = 2;
        }
        break;
    case 2:
        play16F98(obj, 1, fn_800AE1D0(obj, "AnimationFramesHangToAttack", 1), 0.2f);
        data->state = 3;
    case 3:
        fn_80016E3C(obj, data);
        if (!fn_800B3AC8(obj->anim)) {
            play16F98(obj, 2, fn_800AE1D0(obj, "AnimationFramesHangAttack", 1), 0.2f);
            data->state = 4;
            data->unk2D4 = 0.0f;
        }
        break;
    case 4: {
        int hit;

        if (!fn_800B3AC8(obj->anim)) {
            play16F98(obj, 2, fn_800AE1D0(obj, "AnimationFramesHangAttack", 1), 0.2f);
        }
        fn_80016E3C(obj, data);
        data->unk2DC += lbl_8026A710;
        hit = fn_80041FB8(obj, data->unk70, 0xB, 0.0f, 0.0f, 0);
        if (!(hit & 3)) {
            if (data->unk2DC >= 0.5f) {
                fn_8004A050(obj);
                data->state = 5;
                break;
            }
        } else {
            data->unk2DC = 0.0f;
        }
        data->unk2D4 -= lbl_8026A710;
        if (hit & 0x40) {
            if (data->unk2D4 <= 0.0f) {
                data->state = 7;
                play16F98(obj, 1, data->throwFrames, 0.2f);
            }
        }
        break;
    }
    case 7:
        if (!data->coconut) {
            data->coconut = fn_80016DCC();
            if (!data->coconut) {
                play16F98(obj, 2, fn_800AE1D0(obj, "AnimationFramesHangAttack", 1), 0.2f);
                data->state = 4;
                break;
            }
            {
                Shot16F98 *shot = data->coconut->data;

                shot->damage = data->damage;
                shot->scale = 1.25f;
            }
        }
        fn_8016EFA4(data->coconut->node, lbl_8026BEE8);
        fn_8016F350(fn_8011B348(obj->node)->unkD8, data->coconut->node, 8);
        data->state = 8;
    case 8: {
        {
            Mtx16F98 hand;
            Mtx16F98 world;
            float frame = fn_800B3A64(obj->anim);
            float release = *(float *)fn_800AE1D0(obj, "ReleaseCoconutFrame", 1);
            float appear = *(float *)fn_800AE1D0(obj, "CoconutAppearFrame", 1);
            int bone;

            fn_80016E3C(obj, data);
            bone = fn_80158AF4(obj->skel, "lefthand");
            fn_80158B90(obj->skel, bone, &hand);
            fn_8016FFF0(obj->node, &world);
            fn_80186B1C(&hand, &world);
            fn_80187F24(&hand);
            fn_8016FB30(data->coconut->node, &hand, 0);
            if (frame >= appear && (data->coconut->node->flags & 1)) {
                fn_80170440(data->coconut->node, 1);
                fn_8016FEC0(data->coconut->node);
                fn_8011B3B0(data->coconut);
            }
            if (frame >= release) {
                fn_800075DC(data->coconut);
                data->state = 4;
                data->coconut = 0;
                data->unk2D4 = data->unk2D8;
            }
        }
        break;
    }
    case 5: {
        Frames16F98 *f = fn_800AE1D0(obj, "AnimationFramesRelax", 1);
        float d;

        play16F98(obj, 1, f, 0.1f);
        d = fn_8000447C(data->unk2E4, data->angle);
        if (fn_8018566C(d) > 1.5707964f) {
            data->angle += 3.1415927f;
            fn_80041874(&data->angle);
            d = fn_8000447C(data->unk2E4, data->angle);
        }
        data->unk2E8 = d / ((float)(f->end - f->start) / f->speed);
        data->state = 6;
    }
    case 6:
        if (!fn_800B3AC8(obj->anim)) {
            data->state = 0;
            data->unk2E4 = data->angle;
        } else {
            data->unk2E4 = data->unk2E8 * lbl_8026A710 + data->unk2E4;
        }
        {
            {
                Mtx16F98 m;
                float dir[4];
                Mtx16F98 finger;
                int bone;

                fn_80186980(&m);
                vecCopy16F98(m.m[3], &data->pos.x);
                fn_80133F68(dir, 0, 16);
                dir[1] = 1.0f;
                dir[3] = data->unk2E4;
                bone = fn_80158AF4(obj->skel, "rightfinger2");
                fn_80158B90(obj->skel, bone, &finger);
                fn_80186B1C(&finger, &m);
                fn_80069614(&m, dir, 0);
                fn_8016FB30(obj->node, &m, 0);
            }
        }
        break;
    case 9:
        fn_800B31A8(data->sound, 1, 0, 8, 24.0f, 0.2f);
        data->state = 0xA;
        hitSound16F98(obj);
        break;
    case 10:
        if (!fn_800B3568(data->sound)) {
            data->state = 0xB;
            data->unk2F0 = 0.0f;
        } else {
            break;
        }
    case 11: {
        {
            Mtx16F98 m;
            Vec4_16F98 vel;
            Vec4_16F98 top;
            Vec4_16F98 bottom;
            Col16F98 col;
            Hit16F98 hit;
            float y;

            data->unk2F0 -= lbl_8026A710 * 3000.0f;
            fn_8016FFF0(obj->node, &m);
            m.m[3][1] += data->unk2F0 * lbl_8026A710;
            fn_8016FB30(obj->node, &m, 0);
            fn_80186FB0(&vel, &data->unk2A8, &m);
            fn_80185D18(m.m[3], &vel);
            col.hit = 0;
            col.hit = fn_8006B068(m.m[3], 200.0f, &col, fn_8011B348((void *)*obj->node->unk2C));
            vecCopy16F98(&top.x, (float *)((char *)obj + 0xE4));
            fn_80187210(&top, &m);
            bottom.x = top.x;
            bottom.z = top.z;
            y = top.y;
            top.y = y + 500.0f;
            bottom.y = y - *(float *)((char *)obj + 0xF4);
            if (fn_8006BAB8(&top, &bottom, &col, &hit, 0) && hit.unk4) {
                m.m[3][1] = hit.point.y;
                data->state = 0xC;
                fn_800B31A8(data->sound, 1, 8, 0xffff, 24.0f, 0.2f);
                fn_8016FB30(obj->node, &m, 0);
                fn_8016FEC0(obj->node);
                obj->coll = *(Coll16F98 *)fn_800AE6A4(obj, "collisionbound");
            }
        }
        break;
    }
    case 12:
        if (!fn_800B3568(data->sound)) {
            Mtx16F98 before;
            Mtx16F98 after;
            Mtx16F98 world;
            Vec4_16F98 d;

            obj->msg.pending = 0;
            data->state = 0xD;
            data->unk8 = fn_800AE1D0(obj, "animationframesstand", 1);
            data->unkC = 0;
            fn_8016FFF0(obj->node, &world);
            fn_80158B90(obj->skel, 0, &before);
            play16F98(obj, 2, data->unk8, 0.0f);
            fn_80158B90(obj->skel, 0, &after);
            fn_80185E34(&d, after.m[3], before.m[3]);
            fn_8018702C(&d, &world);
            fn_80185DC8(world.m[3], &d);
            fn_8016FB30(obj->node, &world, 0);
            fn_8016FEC0(obj->node);
        }
        break;
    }
}
