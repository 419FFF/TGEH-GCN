#include "common.h"

typedef struct { float x, y, z; } V38678;
typedef struct { float x, y; } V2_38678;
typedef struct { float x, y, z, w; } V4_38678;
typedef struct { float m[4][4]; } Mtx38678;
typedef struct { int unk[15]; int kind; } Surf38678;
typedef struct { int unk[16]; } Blk38678;
typedef struct {
    int type;
    V4_38678 move;
    float unk14;
    float unk18;
    char unk1C[0x18];
    int flags;
    char unk38[0x40];
    float floorDist;
    float floorY;
    char unk80[4];
    V38678 normal;
    Surf38678 surf;
    int unkD0;
    int unkD4;
    Blk38678 unkD8;
    char unk118[0xC];
    float unk124;
    char unk128[4];
    void (*unk12C)(void);
    void *unk130;
    int unk134;
} Col38678;
typedef struct {
    float unk0;
    int unk4;
    float speed;
} Run38678;
typedef struct {
    int state;
    Mtx38678 mtx;
    Mtx38678 saved;
    float unk84;
    float unk88;
    V38678 fall;
    int unk98;
    char unk9C[8];
    V38678 vel;
    char unkB0[0xB4];
    Run38678 run;
    char unk170[0x48];
    int unk1B8;
    char unk1BC[0x20];
    int unk1DC;
    int unk1E0;
    int unk1E4;
    char unk1E8[0x20];
    float unk208;
    char unk20C[4];
    float turnRate;
    char unk214[0x78];
    int unk28C;
    int unk290;
    char unk294[0x9C];
    int unk330;
    Surf38678 ground;
    int unk374;
    char unk378[0xC];
    float airTime;
    float dirX;
    float dirZ;
    float timer;
    char unk394[0x88];
    int unk41C;
    float unk420;
} Player38678;
typedef struct {
    char unk0[0x34];
    float height;
    char unk38[0x60];
    void *skel;
    char unk9C[0x48];
    V38678 unkE4;
    V38678 pos;
} Obj38678;
typedef struct { char unk0[0x10]; char *table; } Cam38678;

extern float lbl_8026A710;
extern int lbl_8026A70C;
extern int lbl_8026B8EC;
extern char lbl_8026B904;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern Cam38678 *lbl_8026BEAC;
extern int lbl_8026BEB0;
extern int lbl_8026BEC0;
extern int lbl_8026BEC4;
extern int lbl_8026C148;
extern int lbl_8026C228;
extern float lbl_801F0C58[];
extern int lbl_801F1094[];
extern Surf38678 lbl_8020AB7C;
extern Blk38678 lbl_8020ABDC;

extern void fn_8002456C(Obj38678 *, int);
extern void fn_801857A0(float *, float *, float);
extern int fn_800B3568(int);
extern void *fn_800AE1D0(Obj38678 *, const char *, int);
extern void *fn_800AE6A4(Obj38678 *, const char *);
extern void fn_80187090(V38678 *, V38678 *, Mtx38678 *);
extern void fn_80186174(V38678 *);
extern float fn_8018597C(float, float);
extern float fn_8018566C(float);
extern int fn_80186980(Mtx38678 *);
extern void fn_801878C8(Mtx38678 *, float, float, float);
extern void fn_800B31A8(int, int, int, int, float, float);
extern void fn_80133F68(void *, int, int);
extern void fn_801863D0(V38678 *, float);
extern float fn_80186070(V38678 *);
extern float fn_80186040(V2_38678 *);
extern void fn_801863B4(V2_38678 *, float);
extern void fn_80069844(Surf38678 *, V38678 *, int *);
extern void fn_80186448(V4_38678 *, V38678 *, float);
extern void fn_80023F64(void);
extern void fn_8006E56C(Obj38678 *, Mtx38678 *, Col38678 *);
extern void fn_80023C8C(Player38678 *, V38678 *, V38678 *, int, float);
extern void fn_80022B8C(const char *, int);
extern int fn_80129684(const char *);
extern void fn_80128CB0(int, Obj38678 *, int);
extern void fn_80022B6C(int *);
extern int fn_80158AF4(void *, const char *);
extern void fn_80158B90(void *, int, Mtx38678 *);
extern void fn_80187210(V38678 *, Mtx38678 *);
extern void fn_80022588(Obj38678 *, V38678 *);
extern int fn_80003E3C(Obj38678 *);

static inline void vecSet38678(V38678 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void vec2Set38678(V2_38678 *v, float x, float y)
{
    v->x = x;
    v->y = y;
}

static inline void vecCopy38678(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void mtxCopy38678(float *d, const float *s)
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

static inline void rotate38678(float *x, float *z, float angle)
{
    float s;
    float c;
    V2_38678 r;

    fn_801857A0(&s, &c, angle);
    vec2Set38678(&r, c * *x - s * *z, s * *x + c * *z);
    *x = r.x;
    *z = r.y;
}

void fn_80038678(Obj38678 *obj, Player38678 *p)
{
    V38678 move;
    V38678 vel;
    Run38678 *run = &p->run;
    float turn;

    p->timer -= lbl_8026A710;
    if (p->timer <= 0.0f) {
        lbl_8026B8EC = 0;
        fn_8002456C(obj, 0);
        p->state = 2;
        return;
    }
    turn = *(float *)(lbl_8026BEAC->table + lbl_8026C148 * 0x18);
    if (turn != 0.0f) {
        rotate38678(&p->dirX, &p->dirZ, -turn * lbl_8026A710 * p->turnRate);
    }
    if (fn_800B3568(p->unk28C)) {
        run->speed = 0.0f;
    } else {
        run->speed = *(float *)fn_800AE1D0(obj, "SpeedRun", 0);
    }
    move.x = 0.0f;
    move.y = 0.0f;
    move.z = run->speed;
    {
        if (move.z != 0.0f) {
            V38678 facing;
            Mtx38678 rot;
            float angle;
            float sign;

            vel.x = p->dirX;
            vel.z = p->dirZ;
            vel.y = 0.0f;
            fn_80187090(&facing, &vel, &p->mtx);
            vel.y = 0.0f;
            facing.y = 0.0f;
            fn_80186174(&vel);
            fn_80186174(&facing);
            angle = fn_8018597C(facing.x, facing.z);
            if (angle < 0.0f) {
                sign = -1.0f;
            } else {
                sign = 1.0f;
            }
            angle = fn_8018566C(angle);
            if (angle > 0.6f) {
                angle = 0.6f;
                run->speed *= 0.5f;
            }
            if (p->unk1DC || p->unk1E0) {
                angle *= 0.5f;
            }
            angle *= sign;
            fn_80186980(&rot);
            fn_801878C8(&rot, 0.0f, angle + fn_8018597C(p->mtx.m[2][0], p->mtx.m[2][2]), 0.0f);
            vecCopy38678(rot.m[3], p->mtx.m[3]);
            p->vel.x = vel.x * run->speed;
            p->vel.z = vel.z * run->speed;
            mtxCopy38678(p->mtx.m[0], rot.m[0]);
        }
    }
    lbl_8026BEB0 = 1;
    run->unk4 = 3;
    run->unk0 = 0.0f;
    if (!fn_800B3568(p->unk28C) && !fn_800B3568(p->unk290)) {
        fn_800B31A8(p->unk290, 2, 0, 0xffff, 24.0f, 0.0f);
    }
    if (lbl_8026B968 == 6 || lbl_8026B96C == 6) {
        return;
    }
    {
        Col38678 col;
        V2_38678 h;
        float accel;
        float oldY;
        float len;

        fn_80133F68(&col, 0, sizeof(Col38678));
        col.type = 0x17b;
        col.unk124 = 0.76794493f;
        if (p->unk1DC || p->unk1E0) {
            fn_801863D0(&p->vel, 0.35f);
            p->unk208 = fn_80186070(&p->vel);
        }
        accel = lbl_8026A710 * 1500.0f;
        if (p->unk1E4 > -1) {
            if (++p->unk1E4 == 1) {
                p->unk1E4 = -1;
            }
            accel = 0.0f;
        }
        h.x = p->vel.x;
        h.y = p->vel.z;
        len = fn_80186040(&h);
        if (len > 0.001f) {
            if (p->unk208 + accel < len) {
                p->unk208 += accel;
            } else {
                p->unk208 = len;
            }
            fn_801863B4(&h, 1.0f / len);
            vel.x = h.x * p->unk208;
            vel.z = h.y * p->unk208;
            vel.y = 0.0f;
        } else {
            p->unk208 = 0.0f;
            vecSet38678(&vel, 0.0f, 0.0f, 0.0f);
        }
        fn_80069844(&p->ground, &vel, &p->unk374);
        fn_80186448(&col.move, &vel, lbl_8026A710);
        col.unk12C = fn_80023F64;
        col.move.w = 30.0f;
        col.unk130 = lbl_801F1094;
        oldY = p->mtx.m[3][1];
        {
            Mtx38678 old;
            V38678 before;
            V38678 pos;

            mtxCopy38678(old.m[0], p->mtx.m[0]);
            col.unk14 = p->unk84;
            col.unk18 = p->unk88;
            p->fall.y = lbl_8026A710 * -4000.0f + p->fall.y;
            if (p->fall.y < -3000.0f) {
                p->fall.y = -3000.0f;
            }
            col.move.y = p->fall.y * lbl_8026A710 + col.move.y;
            fn_8006E56C(obj, &p->mtx, &col);
            if (*(float *)&col.unkD8 != 0.0f) {
                lbl_8020ABDC = col.unkD8;
            }
            if (col.flags & 0x20) {
                mtxCopy38678(p->mtx.m[0], p->saved.m[0]);
                p->fall.y = 0.0f;
            }
            {
                float dy = p->mtx.m[3][1] - oldY;

                if (p->fall.y < lbl_8026A710 * -4000.0f * 10.0f && dy > p->fall.y * lbl_8026A710) {
                    p->fall.y = dy * (float)(unsigned int)lbl_8026A70C;
                }
            }
            lbl_8026BEC0 = col.unkD4;
            if (col.unkD0) {
                lbl_8026BEC4 = col.unkD0;
                lbl_8020AB7C = col.surf;
            }
            if (col.flags & 2) {
                V38678 off;

                vecCopy38678(&pos.x, &obj->pos.x);
                vecCopy38678(&off.x, (float *)((char *)fn_800AE6A4(obj, "collisionbound") + 0x54));
                fn_80023C8C(p, &pos, &off, 0, 0.5f);
                if (!p->unk330) {
                    if (col.flags & 0x10) {
                        fn_80022B8C("splashfx", 0);
                        lbl_8026B904 = 0;
                    } else if ((col.flags & 0x200) && col.floorY - p->mtx.m[3][1] > 0.0f) {
                        if (!p->unk1DC) {
                            fn_80128CB0(fn_80129684("plopintoswamp"), obj, 0);
                            vecSet38678(&p->fall, 0.0f, 0.0f, 0.0f);
                        }
                        p->unk1DC = 1;
                    } else {
                        p->unk1DC = 0;
                        fn_80022B6C(&p->unk98);
                    }
                }
                if (col.surf.kind == 0x13) {
                    p->state = 0x48;
                }
                p->ground = col.surf;
                p->unk330 = 1;
                p->fall.y = 0.0f;
            } else {
                Mtx38678 left;
                Mtx38678 right;
                V38678 off;
                int lf = fn_80158AF4(obj->skel, "leftfoot");
                int rf = fn_80158AF4(obj->skel, "rightfoot");
                float z;
                float lim;

                fn_80158B90(obj->skel, lf, &left);
                fn_80158B90(obj->skel, rf, &right);
                vecCopy38678(&off.x, (float *)((char *)fn_800AE6A4(obj, "collisionbound") + 0x54));
                vecCopy38678(&pos.x, &obj->pos.x);
                z = right.m[3][2];
                if (z > left.m[3][2]) {
                    z = left.m[3][2];
                }
                z = fn_8018566C(z - obj->unkE4.z) + 5.0f;
                lim = lbl_801F0C58[2] * 0.4f + 5.0f;
                if (z < lim) {
                    z = lim;
                }
                off.z = z;
                off.x = lbl_801F0C58[0] * 0.4f + 5.0f;
                fn_80023C8C(p, &pos, &off, 0, 0.1f);
                p->unk84 = lbl_801F0C58[0] * 0.4f + 5.0f;
                p->unk88 = z;
                p->unk330 = 0;
            }
            if (col.flags & 0x100) {
                p->ground = col.surf;
                p->fall.y = 0.0f;
                p->unk374 = 0;
                p->unk330 = 1;
            }
            p->unk1E0 = 0;
            if (col.flags & 0x10) {
                if (col.floorDist > obj->height * 2.0f / 3.0f) {
                    V2_38678 flat;

                    p->unk1E0 = 1;
                    flat.x = obj->unkE4.x;
                    flat.y = obj->unkE4.z;
                    pos.z = flat.y;
                    pos.x = flat.x;
                    fn_80187210(&pos, &p->mtx);
                    pos.y = col.floorY;
                    fn_80022588(obj, &pos);
                }
                if (p->fall.y <= 0.0f && col.floorDist > obj->height * 1.5f) {
                    p->state = 0x10;
                }
            }
            if (col.flags & 0x480) {
                if (lbl_8026C228 != 5 || !fn_80003E3C(obj)) {
                    p->state = 0x4c;
                    p->unk41C = (col.flags & 0x400) != 0;
                    p->unk420 = col.floorY;
                }
            }
            p->airTime += lbl_8026A710;
            if (p->fall.y >= 0.0f) {
                p->airTime = 0.0f;
            } else if (p->fall.y < -2500.0f) {
                p->state = 0xa;
            }
            if (col.flags & 0x20) {
                mtxCopy38678(p->mtx.m[0], p->saved.m[0]);
                p->unk1B8 = 1;
            }
            if (col.flags & 0x40) {
                float length;

                fn_80187090(&pos, &col.normal, &p->mtx);
                pos.y = 0.0f;
                length = fn_80186070(&pos);
                if (length > 0.05f) {
                    fn_801863D0(&pos, 1.0f / length);
                    if (pos.z < -0.9f) {
                        p->unk1B8 = 1;
                    }
                }
            }
        }
    }
}
