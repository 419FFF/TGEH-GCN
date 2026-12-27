#include "common.h"

typedef struct { float x, y, z; } V3_26C7C;
typedef struct { float x, z; } V2_26C7C;
typedef struct { float m[4][4]; } Mtx_26C7C;

typedef struct {
    float time;
    int anim;
    char pad8[0x1C];
    float idleTime;
} Gait_26C7C;

typedef struct {
    int start;
    int end;
    float rate;
} Anim_26C7C;

typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[2];
    u8 kind;
    u8 id;
    char pad14[0xEC];
    int *data;
} Hit_26C7C;

typedef struct {
    float m[3][4];
    V3_26C7C pos;
    int surface;
} Ground_26C7C;

typedef struct {
    int type;
    V3_26C7C move;
    float unk10;
    float unk14;
    float unk18;
    char pad1C[0x18];
    int flags;
    char pad38[0x40];
    float depth;
    float surface;
    char pad80[4];
    V3_26C7C normal;
    Ground_26C7C ground;
    int unkD0;
    Hit_26C7C *hit;
    Mtx_26C7C wall;
    char pad118[0xC];
    float unk124;
    char pad128[4];
    void (*callback)(void);
    void *user;
    int pad134;
} Query_26C7C;

typedef struct {
    int state;
    Mtx_26C7C mtx;
    Mtx_26C7C prev;
    float radiusX;
    float radiusZ;
    V3_26C7C vel;
    char pad98[0xC];
    V3_26C7C accel;
    char padB0[0x60];
    V3_26C7C unk110;
    char pad11C[0x24];
    V3_26C7C unk140;
    char pad14C[0x18];
    Gait_26C7C gait;
    char pad18C[8];
    int dead;
    int unk198;
    char pad19C[8];
    int unk1A4;
    int unk1A8;
    char pad1AC[8];
    int unk1B4;
    int unk1B8;
    char pad1BC[8];
    int unk1C4;
    char pad1C8[0x14];
    int swimming;
    int wading;
    int unk1E4;
    char pad1E8[0x20];
    float speed;
    float unk20C;
    char pad210[4];
    float unk214;
    float unk218;
    char pad21C[4];
    float unk220;
    char pad224[0xC];
    int model;
    char pad234[0x50];
    int unk284;
    int unk288;
    char pad28C[0xA8];
    int onGround;
    int unk338;
    Ground_26C7C ground;
    int unk37C;
    int runTime;
    char pad384[0xC];
    float unk390;
    float airTime;
    int unk398;
    char pad39C[0x80];
    union { float f; int i; Anim_26C7C *a; } arg;
    float unk420;
} Player_26C7C;
/* These two share storage with the ground matrix. */
#define PLAYER_36C(p) (*(int *)&(p)->ground.pos.x)
#define PLAYER_370(p) (*(int *)&(p)->ground.pos.y)

typedef struct {
    char pad0[0x34];
    float height;
    char pad38[0x2C];
    char anim[0x34];
    int skeleton;
    char pad9C[0x48];
    V3_26C7C center;
    V3_26C7C half;
    char padFC[0x44];
    char body[4];
} Obj_26C7C;

typedef struct {
    float value;
    char pad4[0xC];
    short pressed;
    char pad12[6];
} Key_26C7C;

typedef struct {
    char pad0[0xC];
    u32 count;
    Key_26C7C *keys;
} Pad_26C7C;

extern char lbl_801F0708[];
extern V3_26C7C lbl_801F0C58;
extern char lbl_801F1094[];
extern Mtx_26C7C lbl_8020ABDC;
extern Ground_26C7C lbl_8020AB7C;
extern u8 lbl_80213140[];
extern u32 lbl_8026A70C;
extern float lbl_8026A710;
extern int lbl_8026B8E4;
extern int lbl_8026B8E8;
extern u8 lbl_8026B904;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern float lbl_8026BE94;
extern int lbl_8026BE9C;
extern Pad_26C7C *lbl_8026BEAC;
extern int lbl_8026BEB0;
extern Hit_26C7C *lbl_8026BEC0;
extern int lbl_8026BEC4;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C168;
extern int lbl_8026C16C;
extern int lbl_8026C17C;
extern int lbl_8026C218;
extern int lbl_8026C228;
extern const char lbl_801BE620[], lbl_801BE62C[], lbl_801BE648[], lbl_801BE660[], lbl_801BE19C[];
extern const char lbl_801BDFF4[], lbl_801BE5C4[], lbl_801BE5D8[], lbl_801BE678[], lbl_801BE060[];
extern const char lbl_801BE608[], lbl_801BE68C[], lbl_801BE698[], lbl_801BE4D0[], lbl_801BE4DC[];
extern const char lbl_801BE6A8[], lbl_801BE6BC[], lbl_801BE6D4[], lbl_801BE6E8[];

extern void fn_80023F64(void);
extern void fn_8005B068(int);
extern void fn_8006E56C(Obj_26C7C *, Mtx_26C7C *, Query_26C7C *);
extern Anim_26C7C *fn_800AE1D0(Obj_26C7C *, const char *, int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern float fn_800B3A64(void *);
extern void fn_800B3A9C(void *, float);
extern void fn_800B3AFC(void *, float);
extern int fn_800CCCA4(int);
extern void fn_8011BE2C(int, const char *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80170440(int, int);
extern float fn_80185FA8(void *, void *);
extern int fn_800251E0(Obj_26C7C *, Player_26C7C *);
extern void fn_80185E90(V3_26C7C *);
extern float fn_80186070(V3_26C7C *);
extern void fn_801863D0(V3_26C7C *, float);
extern float fn_80186040(V2_26C7C *);
extern void fn_801863B4(V2_26C7C *, float);
extern void fn_80069844(Ground_26C7C *, V3_26C7C *, int *);
extern void fn_80186448(V3_26C7C *, void *, float);
extern void fn_801BBBA0(const char *, ...);
extern void fn_800044D4(void *, int, int, float);
extern char *fn_800AE6A4(Obj_26C7C *, const char *);
extern void fn_80023C8C(Player_26C7C *, V3_26C7C *, V3_26C7C *, int, float);
extern int fn_80026768(Obj_26C7C *, Player_26C7C *);
extern void fn_80022B8C(const char *, int);
extern int fn_80129684(const char *);
extern void fn_80128CB0(int, Obj_26C7C *, int);
extern void fn_80022B6C(void *);
extern int fn_80158AF4(int, const char *);
extern void fn_80158B90(int, int, Mtx_26C7C *);
extern float fn_8018566C(float);
extern void fn_8006F17C(void);
extern void fn_80187210(V3_26C7C *, Mtx_26C7C *);
extern void fn_80022588(Obj_26C7C *, V3_26C7C *);
extern int fn_80003E3C(Obj_26C7C *);
extern void fn_8010B408(int, float, float);
extern void fn_800B6FDC(int);
extern int fn_8006BAB8(V3_26C7C *, V3_26C7C *, void *, V3_26C7C *, int);
extern int fn_80022EC0(Obj_26C7C *, Player_26C7C *, int);
extern void fn_80023158(Obj_26C7C *);
extern void fn_80022CDC(Obj_26C7C *, Player_26C7C *);
extern void fn_8016FFF0(int, Mtx_26C7C *);
extern void fn_8018702C(V3_26C7C *, Mtx_26C7C *);
extern void fn_8018710C(V3_26C7C *, Mtx_26C7C *);
extern void fn_80186174(V3_26C7C *);
extern void fn_80072014(void);
extern int fn_8002285C(Obj_26C7C *, Player_26C7C *);
extern void fn_80187090(V3_26C7C *, V3_26C7C *, Mtx_26C7C *);

static inline void copyV3_26C7C(V3_26C7C *d, const V3_26C7C *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void setV3_26C7C(V3_26C7C *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copyMtx_26C7C(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void copyRot_26C7C(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
}

static inline float animTime_26C7C(Obj_26C7C *obj, Anim_26C7C *anim)
{
    if (anim->start == anim->end)
        return 0.0f;
    return (fn_800B3A64(obj->anim) - (float)(u32)anim->start) / (float)(u32)(anim->end - anim->start);
}

static inline void setState_26C7C(Player_26C7C *p, int state)
{
    p->state = state;
    fn_80170440(p->model, 0);
}

void fn_80026C7C(Obj_26C7C *obj, Player_26C7C *p)
{
    Query_26C7C query;
    V3_26C7C vel;
    Mtx_26C7C start;
    V3_26C7C a;
    Gait_26C7C *gait;
    float t;
    float oldY;
    float step;
    int next;
    int mode;
    int landed;

    if (p->unk390 > -1.0f) {
        p->unk390 += lbl_8026A710;
        if (p->unk390 > 0.2f)
            p->unk390 = -1.0f;
    }
    gait = &p->gait;
    landed = 0;

    if (lbl_8026B968 == 4 || lbl_8026B968 == 2 || lbl_8026B968 == 3 || lbl_8026B96C == 2) {
        fn_80133F68(&query, 0, sizeof(query));
        query.type = 0x11;
        query.callback = fn_80023F64;
        query.user = lbl_801F1094;
        query.unk10 = 30.0f;
        query.move.y = -10.0f;
        query.unk14 = lbl_801F0C58.x * 0.4f + 5.0f;
        query.unk18 = lbl_801F0C58.z * 0.4f + 5.0f;
        fn_8006E56C(obj, &p->mtx, &query);
        if (query.hit)
            lbl_8026BEC0 = query.hit;
        p->gait.anim = -1;
        if (!lbl_8026B8E8 && fn_80185FA8(p->mtx.m[3], lbl_801F0708) > 1.0f && !fn_800CCCA4(0xC)) {
            fn_8005B068(3);
            lbl_8026B8E8 = 1;
        }
        return;
    }

    if (lbl_8026BEAC->keys[lbl_8026C168].pressed) {
        fn_8011BE2C(lbl_8026BE9C, lbl_801BE620);
        p->unk398 = 1;
    }
    if (lbl_8026B968 == 6 || lbl_8026B96C == 6)
        next = 0;
    else
        next = fn_800251E0(obj, p);

    if (gait->anim != next || next == -1) {
        Anim_26C7C *anim;

        switch (gait->anim) {
        case 1:
            if (p->unk1C4)
                anim = fn_800AE1D0(obj, lbl_801BE62C, 0);
            else
                anim = fn_800AE1D0(obj, lbl_801BE648, 0);
            lbl_8026BEB0 = 0;
            break;
        case 2:
            anim = fn_800AE1D0(obj, lbl_801BDFF4, 0);
            lbl_8026BEB0 = 1;
            *(float *)fn_800AE1D0(obj, lbl_801BE5D8, 0) = 1.0f;
            break;
        case 3:
            anim = fn_800AE1D0(obj, lbl_801BE5C4, 0);
            lbl_8026BEB0 = 1;
            *(float *)fn_800AE1D0(obj, lbl_801BE5D8, 0) = 1.0f;
            break;
        default:
            if (p->unk1C4)
                anim = fn_800AE1D0(obj, lbl_801BE660, 0);
            else
                anim = fn_800AE1D0(obj, lbl_801BE19C, 0);
            lbl_8026BEB0 = 0;
            *(float *)fn_800AE1D0(obj, lbl_801BE5D8, 0) = 1.0f;
            break;
        }

        t = animTime_26C7C(obj, anim);
        if (t < 0.0f)
            t = 0.0f;
        if (t > 1.0f)
            t = 1.0f;

        switch (next) {
        case 0:
            if (p->unk1C4)
                anim = fn_800AE1D0(obj, lbl_801BE660, 0);
            else
                anim = fn_800AE1D0(obj, lbl_801BE19C, 0);
            mode = 0;
            lbl_8026BEB0 = 0;
            break;
        case 1:
            if (p->unk1C4)
                anim = fn_800AE1D0(obj, lbl_801BE62C, 0);
            else
                anim = fn_800AE1D0(obj, lbl_801BE648, 0);
            mode = 1;
            lbl_8026BEB0 = 0;
            break;
        case 2:
            anim = fn_800AE1D0(obj, lbl_801BDFF4, 0);
            mode = 2;
            lbl_8026BEB0 = 1;
            break;
        case 3:
            anim = fn_800AE1D0(obj, lbl_801BE5C4, 0);
            mode = 3;
            lbl_8026BEB0 = 1;
            break;
        }

        t = (float)(u32)(anim->end - anim->start) * t + (float)(u32)anim->start;

        if (p->unk1C4 && next <= 1) {
            if (next != 0)
                fn_800B31A8(p->unk288, 2, anim->start, anim->end, anim->rate, 0.2f);
            else
                fn_800B31A8(p->unk284, 2, anim->start, anim->end, anim->rate, 0.2f);
            fn_80170440(p->model, 1);
        } else {
            fn_80170440(p->model, 0);
            fn_800B39CC(obj->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
            if (gait->anim == 0) {
                Anim_26C7C *blend = fn_800AE1D0(obj, lbl_801BE678, 0);

                switch (next) {
                case 1:
                    t = (float)(u32)blend->start;
                    p->unk1E4 = 0;
                    break;
                case 2:
                    t = (float)(u32)blend->end;
                    p->unk1E4 = 0;
                    break;
                case 3:
                    t = blend->rate;
                    break;
                }
            }
            fn_800B3A9C(obj->anim, t);
        }
        gait->anim = next;
        gait->time = 0.0f;
        lbl_8026B8E4 = mode;
        p->unk220 = 0.0f;
    }
    if (lbl_8026B968 == 6 || lbl_8026B96C == 6)
        return;

    fn_80133F68(&query, 0, sizeof(query));
    query.type = 0x17B;
    query.unk124 = 0.76794487f;
    if (p->swimming) {
        fn_80185E90(&p->accel);
        p->speed = fn_80186070(&p->accel);
    }
    if (p->wading) {
        fn_801863D0(&p->accel, 0.35f);
        p->speed = fn_80186070(&p->accel);
    }
    step = lbl_8026A710 * 1500.0f;
    if (p->unk1E4 > -1) {
        p->unk1E4++;
        if (p->unk1E4 == 1)
            p->unk1E4 = -1;
        step = 0.0f;
    }
    {
        V2_26C7C dir;
        float len;

        dir.x = p->accel.x;
        dir.z = p->accel.z;
        len = fn_80186040(&dir);
        if (len > 0.001f) {
            if (p->speed + step < len)
                p->speed += step;
            else
                p->speed = len;
            fn_801863B4(&dir, 1.0f / len);
            vel.x = dir.x * p->speed;
            vel.y = 0.0f;
            vel.z = dir.z * p->speed;
        } else {
            p->speed = 0.0f;
            setV3_26C7C(&vel, 0.0f, 0.0f, 0.0f);
        }
    }
    fn_80069844(&p->ground, &vel, &p->unk37C);
    fn_80186448(&query.move, &vel, lbl_8026A710);
    query.unk10 = 30.0f;
    query.callback = fn_80023F64;
    query.user = lbl_801F1094;
    oldY = p->mtx.m[3][1];
    copyMtx_26C7C(start.m[0], p->mtx.m[0]);
    query.unk14 = p->radiusX;
    query.unk18 = p->radiusZ;
    if (p->swimming)
        p->vel.y = lbl_8026A710 * -1000.0f;
    else
        p->vel.y += lbl_8026A710 * -4000.0f;
    if (p->vel.y < -3000.0f)
        p->vel.y = -3000.0f;
    query.move.y += p->vel.y * lbl_8026A710;
    fn_8006E56C(obj, &p->mtx, &query);
    if (query.wall.m[0][0] != 0.0f)
        lbl_8020ABDC = query.wall;
    if (query.flags & 0x20) {
        p->unk1B4 = 0;
        p->unk37C = 0;
        p->vel.y = 0.0f;
        landed = 1;
    } else {
        p->unk1B4 = 1;
    }
    {
        float dy = p->mtx.m[3][1] - oldY;

        if (p->vel.y < lbl_8026A710 * -4000.0f * 10.0f && dy > p->vel.y * lbl_8026A710)
            p->vel.y = dy * (float)lbl_8026A70C;
    }
    lbl_8026BEC0 = query.hit;
    if (query.unkD0) {
        lbl_8026BEC4 = query.unkD0;
        lbl_8020AB7C = query.ground;
    }
    if (query.hit) {
        if (query.hit->kind == 1) {
            if (query.hit->id == 0x17) {
                int *data = query.hit->data;

                if (data[0] == 0) {
                    data[0] = 1;
                    fn_801BBBA0(lbl_801BE060, query.hit->name);
                    fn_800044D4((char *)query.hit + 0x140, 0, 0, 0.25f);
                } else if (data[0] == 4) {
                    p->unk1A8 = 1;
                    fn_80186448(&p->unk140, p->mtx.m[2], 600.0f);
                    p->state = 4;
                    p->arg.f = 1.0f;
                    PLAYER_36C(p) = 0;
                    fn_80170440(p->model, 0);
                    return;
                }
            } else if (query.hit->id != 0x3E && query.hit->id != 0x39 && query.hit->id != 0x36
                       && query.hit->id != 0x50 && query.hit->id != 0x35 && query.hit->id != 5
                       && query.hit->id != 0x4E && query.hit->id != 0x38 && query.hit->id != 0x45) {
                p->unk1A8 = 1;
                fn_80186448(&p->unk140, p->mtx.m[2], 300.0f);
                p->state = 4;
                p->arg.f = 1.0f;
                PLAYER_36C(p) = 0;
                fn_80170440(p->model, 0);
                return;
            }
        }
        if (query.hit->kind == 0)
            p->unk37C = 0;
        p->unk37C = 0;
    }

    if (query.flags & 2) {
        {
            V3_26C7C b;

            copyV3_26C7C(&a, &obj->half);
            copyV3_26C7C(&b, (V3_26C7C *)(fn_800AE6A4(obj, lbl_801BE608) + 0x54));
            fn_80023C8C(p, &a, &b, 0, 0.5f);
            if (p->onGround) {
                if (p->runTime > 0xF) {
                    V3_26C7C stick;

                    stick.x = lbl_8026BEAC->keys[lbl_8026C148].value;
                    stick.z = lbl_8026BEAC->keys[lbl_8026C14C].value;
                    stick.y = 0.0f;
                    if (stick.x == 0.0f && stick.z == 0.0f) {
                        if (fn_80026768(obj, p)) {
                            setState_26C7C(p, 8);
                            p->mtx = p->prev;
                            copyV3_26C7C(&p->unk110, (V3_26C7C *)p->mtx.m[3]);
                            fn_80170440(p->model, 0);
                        }
                    }
                }
            }
            if (!p->onGround) {
                if (query.flags & 0x10) {
                    fn_80022B8C(lbl_801BE68C, 0);
                    lbl_8026B904 = 0;
                } else if ((query.flags & 0x200) && query.surface - p->mtx.m[3][1] > 0.0f) {
                    if (!p->swimming) {
                        fn_80128CB0(fn_80129684(lbl_801BE698), obj, 0);
                        setV3_26C7C(&p->vel, 0.0f, 0.0f, 0.0f);
                    }
                    p->swimming = 1;
                } else {
                    fn_80022B6C(p->pad98);
                    p->swimming = 0;
                }
            }
            if (query.ground.surface == 0x13) {
                setState_26C7C(p, 0x48);
                p->unk1C4 = 0;
            }
            p->ground = query.ground;
            p->onGround = 1;
            p->vel.y = 0.0f;
            p->unk338 = 0;
            landed = 1;
        }
    } else {
        {
            V3_26C7C b;
            Mtx_26C7C left;
            Mtx_26C7C right;
            int leftFoot, rightFoot;
            float z;

            leftFoot = fn_80158AF4(obj->skeleton, lbl_801BE4D0);
            rightFoot = fn_80158AF4(obj->skeleton, lbl_801BE4DC);
            fn_80158B90(obj->skeleton, leftFoot, &left);
            fn_80158B90(obj->skeleton, rightFoot, &right);
            copyV3_26C7C(&b, (V3_26C7C *)(fn_800AE6A4(obj, lbl_801BE608) + 0x54));
            copyV3_26C7C(&a, &obj->half);
            z = right.m[3][2];
            if (z > left.m[3][2])
                z = left.m[3][2];
            z = fn_8018566C(z - obj->center.z) + 5.0f;
            if (z < lbl_801F0C58.z * 0.4f + 5.0f)
                z = lbl_801F0C58.z * 0.4f + 5.0f;
            b.x = lbl_801F0C58.x * 0.4f + 5.0f;
            b.z = z;
            fn_80023C8C(p, &a, &b, 0, 0.1f);
            p->radiusX = lbl_801F0C58.x * 0.4f + 5.0f;
            p->radiusZ = z;
            p->onGround = 0;
        }
    }
    if (query.flags & 0x100) {
        p->ground = query.ground;
        p->vel.y = 0.0f;
        p->unk338 = 0;
        p->unk37C = 0;
        landed = 1;
        p->onGround = 1;
    }
    if (lbl_8026BEC0 && lbl_8026BEC0->kind == 5 && lbl_8026BEC0->data[0x12])
        landed = 0;
    if (landed) {
        if (p->dead) {
            p->arg.a = fn_800AE1D0(obj, lbl_801BE6A8, 0);
            setState_26C7C(p, 0x1E);
            p->unk1C4 = 0;
            return;
        }
        if (p->unk198) {
            setState_26C7C(p, 0x27);
            p->unk1C4 = 0;
        }
        fn_8006F17C();
    }
    p->wading = 0;
    if (query.flags & 0x10) {
        if (query.depth > obj->height * 2.0f / 3.0f) {
            p->wading = 1;
            a.x = obj->center.x;
            a.z = obj->center.z;
            fn_80187210(&a, &p->mtx);
            a.y = query.surface;
            fn_80022588(obj, &a);
        }
        if (p->vel.y <= 0.0f && query.depth > obj->height * 1.5f) {
            setState_26C7C(p, 0x10);
            p->unk1C4 = 0;
        }
    }
    if ((query.flags & 0x200) && query.surface > p->mtx.m[3][1] && !query.hit
        && query.surface - p->mtx.m[3][1] > 0.0f) {
        if (!p->swimming) {
            fn_80128CB0(fn_80129684(lbl_801BE698), obj, 0);
            setV3_26C7C(&p->vel, 0.0f, 0.0f, 0.0f);
        }
        p->swimming = 1;
        if (p->mtx.m[3][1] < query.surface - obj->half.y * 2.0f)
            p->mtx.m[3][1] = query.surface - obj->half.y * 2.0f;
        if (p->mtx.m[3][1] < query.surface - obj->half.y * 1.8f) {
            if (!fn_80003E3C(obj)) {
                fn_8010B408(0, 60.0f, 0.2f);
                if (!(lbl_80213140[0x105A] & 2)) {
                    fn_800B6FDC(lbl_80213140[0x1064] - 1);
                    if (!lbl_80213140[0x1064]) {
                        p->dead = 1;
                        p->arg.a = fn_800AE1D0(obj, lbl_801BE6A8, 0);
                        p->state = 0x1E;
                        return;
                    }
                }
                fn_800044D4(obj->body, 1, 1, 1.0f);
            }
        }
    } else {
        p->swimming = 0;
    }
    if (query.flags & 0x480) {
        if (lbl_8026C228 != 5 || !fn_80003E3C(obj)) {
            p->arg.i = (query.flags >> 10) & 1;
            p->unk420 = query.surface;
            setState_26C7C(p, 0x4C);
            p->unk1C4 = 0;
        }
    }
    if (p->unk338 != -1) {
        p->unk338++;
        if (p->unk338 > 5)
            p->unk338 = -1;
    }
    if (p->unk398) {
        int ok;

        if (p->swimming && query.surface - p->mtx.m[3][1] > 40.0f) {
            PLAYER_370(p) = 0;
            p->state = 4;
            p->arg.f = 0.45f;
            PLAYER_36C(p) = 0;
            fn_80170440(p->model, 0);
            return;
        }
        ok = 1;
        if (!p->onGround) {
            {
                char unused[0x48];
                V3_26C7C from;
                V3_26C7C to;

                ok = 0;
                copyV3_26C7C(&from, &obj->center);
                to.x = from.x;
                to.y = from.y - obj->half.y - 50.0f;
                to.z = from.z - 50.0f;
                fn_80187210(&from, &p->mtx);
                fn_80187210(&to, &p->mtx);
                if (fn_8006BAB8(&from, &to, lbl_801F1094, &a, 0))
                    ok = 1;
            }
        }
        if (!p->unk37C && ok) {
            if (!p->swimming && query.depth > 0.0f) {
                p->unk20C = query.depth;
                p->unk1A4 = 1;
            } else {
                PLAYER_36C(p) = 0;
            }
            p->state = 4;
            p->arg.f = 1.0f;
            PLAYER_370(p) = 0;
            fn_80170440(p->model, 0);
            return;
        }
    }
    p->airTime += lbl_8026A710;
    if (p->vel.y >= 0.0f) {
        p->airTime = 0.0f;
    } else if (p->vel.y < -2500.0f) {
        setState_26C7C(p, 0xA);
    }
    if (lbl_8026BEAC->keys[lbl_8026C16C].pressed && p->state != 0x1B && p->unk214 == 0.0f) {
        if (p->gait.anim == 3) {
            if (p->wading || p->swimming) {
                p->state = 0x1A;
                p->arg.i = 1;
            } else if (query.flags & 0x102) {
                p->state = 0x1A;
                p->unk218 = 0.0f;
                p->arg.i = 5;
            }
        } else if (query.flags & 0x102) {
            p->state = 0x1A;
            p->arg.i = 1;
        }
        fn_80170440(p->model, 0);
    }
    {
        u32 i;

        for (i = 0; i < lbl_8026BEAC->count; i++) {
            if (lbl_8026BEAC->keys[i].value != 0.0f)
                gait->idleTime = lbl_8026BE94;
        }
    }
    if (gait->idleTime + 5.0f < lbl_8026BE94 && (query.flags & 2) && !p->unk1C4)
        p->state = 0x14;
    if (lbl_8026BEAC->keys[lbl_8026C17C].pressed && (query.flags & 0x102) && !(query.flags & 0x210)) {
        a.x = lbl_8026BEAC->keys[lbl_8026C148].value;
        a.z = lbl_8026BEAC->keys[lbl_8026C14C].value;
        if (__builtin_fabsf(a.x) >= 0.5f || __builtin_fabsf(a.z) >= 0.5f) {
            if (p->state == 3) {
                Gait_26C7C *cur = &p->gait;

                if (cur->anim == 3)
                    setState_26C7C(p, 0x2B);
                else
                    setState_26C7C(p, 0x18);
            }
        } else {
            setState_26C7C(p, 0x18);
        }
    }
    if (fn_80022EC0(obj, p, gait->anim))
        return;
    if (gait->anim == 0) {
        fn_80023158(obj);
        fn_80022CDC(obj, p);
    }
    a.x = lbl_8026BEAC->keys[lbl_8026C148].value;
    a.z = lbl_8026BEAC->keys[lbl_8026C14C].value;
    a.y = 0.0f;
    if (a.x != 0.0f || a.z != 0.0f) {
        {
            Mtx_26C7C cam;

            fn_8016FFF0(lbl_8026C218, &cam);
            fn_8018702C(&a, &cam);
            fn_8018710C(&a, &p->mtx);
            a.y = 0.0f;
            fn_80186174(&a);
            if (a.z < 0.0f && p->runTime > 0x14 && !p->swimming && !p->wading) {
                p->state = 0x29;
                copyRot_26C7C(p->mtx.m[0], p->prev.m[0]);
                fn_80170440(p->model, 0);
            }
        }
    }
    if (p->gait.anim == 3) {
        p->runTime++;
        if (p->runTime > 0x16)
            p->runTime = 0x16;
    } else {
        p->runTime--;
    }
    if (p->runTime < 0)
        p->runTime = 0;

    if (p->swimming || p->wading) {
        Anim_26C7C *stand = fn_800AE1D0(obj, lbl_801BE19C, 0);
        int frame = fn_800B3A64(obj->anim);

        if (frame < stand->start || frame > stand->end) {
            float scale = 0.35f;
            Anim_26C7C *walk = 0;

            switch (p->gait.anim) {
            case 1:
                walk = fn_800AE1D0(obj, lbl_801BE6BC, 0);
                break;
            case 2:
                walk = fn_800AE1D0(obj, lbl_801BE6D4, 0);
                break;
            case 3:
                walk = fn_800AE1D0(obj, lbl_801BE6E8, 0);
                break;
            }
            if (walk)
                fn_800B3AFC(obj->anim, walk->rate * scale);
        }
    } else {
        Anim_26C7C *walk = fn_800AE1D0(obj, lbl_801BE19C, 0);
        int cur = p->gait.anim;

        switch (cur) {
        case 1:
            walk = fn_800AE1D0(obj, lbl_801BE6BC, 0);
            break;
        case 2:
            walk = fn_800AE1D0(obj, lbl_801BE6D4, 0);
            break;
        case 3:
            walk = fn_800AE1D0(obj, lbl_801BE6E8, 0);
            break;
        default:
            cur = -1;
            break;
        }
        if (cur > -1)
            fn_800B3AFC(obj->anim, walk->rate);
        t = 0.0f;
        if (walk->start != walk->end)
            t = (fn_800B3A64(obj->anim) - (float)(u32)walk->start) / (float)(u32)(walk->end - walk->start);
        if (cur >= 1 && cur <= 3) {
            if (t < p->unk220 || (p->unk220 < 0.5f && t > 0.5f))
                fn_80072014();
        }
        p->unk220 = t;
    }
    if (fn_8002285C(obj, p)) {
        setState_26C7C(p, 0x30);
        p->unk1C4 = 0;
    }
    if (query.flags & 0x20)
        p->unk1B8 = 1;
    if (query.flags & 0x40) {
        V3_26C7C n;
        float len;

        fn_80187090(&n, &query.normal, &p->mtx);
        n.y = 0.0f;
        len = fn_80186070(&n);
        if (len > 0.05f) {
            fn_801863D0(&n, 1.0f / len);
            if (n.z < -0.9f)
                p->unk1B8 = 1;
        }
    }
}
