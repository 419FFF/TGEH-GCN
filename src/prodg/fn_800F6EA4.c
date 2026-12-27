#include "common.h"

typedef struct { float x, y, z, w; } Vec6EA4;
typedef struct { float m[4][4]; } Mtx6EA4;
typedef struct { char buf[0x970]; } Col6EA4;
typedef struct { int unk0, unk4; Vec6EA4 tri[3]; char unk38[0x10]; Vec6EA4 point; } Hit6EA4;
typedef struct { char pad0[0x14]; float height; } Node6EA4;
typedef struct {
    void *world;
    Node6EA4 *node;
    float mtx[12];
    Vec6EA4 pos;
    char pad48[0x94 - 0x48];
    float vel[3];
    float angle;
    float timer;
    int state;
    unsigned char bomb;
    char padAD[0xB4 - 0xAD];
    int count;
    int dirty;
} Marble6EA4;
typedef struct {
    char pad0[0x1C];
    int sound;
    char pad20[4];
    char rot[0x164 - 0x24];
    float maxX;
    char pad168[0x384 - 0x168];
    float minX;
    char pad388[0x468 - 0x388];
    int mode;
    char pad46C[0x594 - 0x46C];
    int unk594;
    char pad598[0x714 - 0x598];
    void *unk714;
    float unk718[12];
    float unk748[4];
    char pad758[0x798 - 0x758];
    float unk798[4];
    int unk7A8;
    char pad7AC[0x880 - 0x7AC];
    float unk880;
    char pad884[0xAF0 - 0x884];
    float floor;
    char padAF4[0xB3C - 0xAF4];
    float glass;
    char padB40[0xB48 - 0xB40];
    float time;
    char padB4C[0xB60 - 0xB4C];
    void *unkB60;
    void *unkB64;
    void *unkB68;
    void *unkB6C;
} Game6EA4;

extern Game6EA4 *lbl_8026C3D8;
extern float lbl_8021FFDC[3];

extern int fn_80129604(int, const char *);
extern void fn_80128CEC(int, int);
extern void fn_80185E90(float *);
extern void fn_800F0988(void *, void *);
extern void fn_80185D3C(Vec6EA4 *, Vec6EA4 *);
extern void fn_80185D18(void *, void *);
extern void fn_80185D60(Vec6EA4 *, Vec6EA4 *, Vec6EA4 *);
extern void fn_8018702C(Vec6EA4 *, void *);
extern void fn_8006B250(Vec6EA4 *, Col6EA4 *, void *, float);
extern int fn_8006BAB8(Vec6EA4 *, Vec6EA4 *, Col6EA4 *, Hit6EA4 *, int);
extern float fn_80185F04(Vec6EA4 *, Vec6EA4 *);
extern void fn_800F6514(Node6EA4 *);
extern void fn_800F6B80(void);
extern void fn_800F87A8(void);
extern void fn_80186980(void *);
extern void fn_8016FEC0(void *);
extern int fn_80185C1C(float);
extern void fn_80170440(void *, int);
extern void fn_80186448(Vec6EA4 *, void *, float);
extern void fn_80187210(Vec6EA4 *, void *);
extern void fn_8016FB30(void *, Mtx6EA4 *, int);

static inline void vecCopy6EA4(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vec4Copy6EA4(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

static inline void vecSet6EA4(float *d, float x, float y, float z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void vec4Set6EA4(float *d, float x, float y, float z, float w)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

static inline void mtxCopy6EA4(float *d, const float *s)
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

static inline void play6EA4(const char *name)
{
    fn_80128CEC(fn_80129604(lbl_8026C3D8->sound, name), 0);
}

void fn_800F6EA4(Marble6EA4 *s)
{
    Game6EA4 *g = lbl_8026C3D8;
    Vec6EA4 v;
    Vec6EA4 offset;
    Vec6EA4 from;
    Vec6EA4 to;
    Vec6EA4 down;
    Col6EA4 col;
    Hit6EA4 hit;
    Mtx6EA4 m;
    Vec6EA4 p;

    switch (s->state) {
    case 0:
        return;
    case 1:
        fn_80185E90(s->vel);
        s->angle = 0.0f;
        vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
        fn_800F0988(s->mtx, s->node);
        s->dirty = 1;
        s->state = 2;
        break;
    case 2: {
        float lim;
        float bottom;

        s->vel[1] += -6.0f;
        vec4Copy6EA4(&from.x, &s->pos.x);
        from.y -= s->node->height;
        vec4Set6EA4(&to.x, 0.0f, s->vel[1], 0.0f, 1.0f);
        fn_80185D3C(&to, &from);
        lim = -910.0f;
        if (!s->bomb) {
            lim = -885.0f;
        }
        s->pos.y += s->vel[1];
        bottom = lbl_8021FFDC[1] + lim;
        if (s->pos.y < bottom) {
            vecCopy6EA4(&v.x, lbl_8021FFDC);
            v.y = bottom + 1.0f;
            vecCopy6EA4(&s->pos.x, &v.x);
            s->vel[1] = -s->vel[1] * 0.35f;
            if (!s->bomb) {
                play6EA4("marbleboing");
            } else {
                play6EA4("bombboing");
            }
            if (s->vel[1] < 5.0f) {
                s->state = 3;
            }
        }
        break;
    }
    case 3: {
        float d = g->unk880 * 5.0f;

        s->angle = s->angle + 0.25f - d;
        vecSet6EA4(&offset.x, s->angle, 0.0f, 0.0f);
        fn_8018702C(&offset, g->rot);
        fn_80185D60(&to, &s->pos, &offset);
        to.y -= s->node->height;
        vecSet6EA4(&from.x, 0.0f, 100.0f, 0.0f);
        fn_80185D18(&from, &to);
        vecSet6EA4(&down.x, 0.0f, -100.0f, 0.0f);
        fn_80185D18(&down, &to);
        fn_8006B250(&from, &col, s->world, 5000.0f);
        if (fn_8006BAB8(&from, &down, &col, &hit, 0)) {
            vecCopy6EA4(&s->pos.x, &hit.point.x);
        } else {
            vecCopy6EA4(&s->pos.x, &to.x);
        }
        s->pos.y += s->node->height;
        if (s->pos.x < g->minX) {
            vecSet6EA4(s->vel, -15.0f, 40.0f, 0.0f);
            s->state = 5;
            s->count = 3;
        } else if (s->pos.x > g->maxX) {
            vecSet6EA4(s->vel, 10.0f, 10.0f, 0.0f);
            s->state = 12;
        }
        break;
    }
    case 12:
        s->vel[1] += -6.0f;
        vec4Copy6EA4(&from.x, &s->pos.x);
        from.y -= s->node->height;
        vec4Set6EA4(&to.x, 0.0f, s->vel[1], 0.0f, 1.0f);
        fn_80185D3C(&to, &from);
        fn_8006B250(&s->pos, &col, s->world, 5000.0f);
        if (s->vel[1] < 0.0f && fn_8006BAB8(&from, &to, &col, &hit, 0)) {
            vecCopy6EA4(&v.x, &hit.point.x);
            v.y += 1.0f;
            vecCopy6EA4(&s->pos.x, &v.x);
            s->pos.y += s->node->height;
            s->vel[1] = -s->vel[1] * 0.5f;
            fn_80185D18(&s->pos, s->vel);
            if (!s->bomb) {
                play6EA4("marbleboing");
            } else {
                play6EA4("bombboing");
            }
        } else {
            fn_80185D18(&s->pos, s->vel);
            if (s->pos.y < g->floor) {
                if (!s->bomb) {
                    play6EA4("SFX_MarbleBreak");
                }
                fn_800F87A8();
            }
        }
        break;
    case 5:
        s->vel[0] *= 0.98f;
        s->vel[1] += -6.0f;
        vec4Copy6EA4(&from.x, &s->pos.x);
        from.y -= s->node->height;
        vec4Set6EA4(&to.x, 0.0f, s->vel[1], 0.0f, 1.0f);
        fn_80185D3C(&to, &from);
        if (s->count != 0) {
            s->count--;
        }
        fn_8006B250(&s->pos, &col, s->world, 5000.0f);
        if (s->count == 0 && fn_8006BAB8(&from, &to, &col, &hit, 0)) {
            if (g->unk594 != 1) {
                if (!s->bomb) {
                    play6EA4("SFX_Clunk");
                    vecSet6EA4(s->vel, -30.0f, 50.0f, 0.0f);
                    s->state = 8;
                } else {
                    fn_800F6514(s->node);
                    fn_800F6B80();
                    vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
                    fn_800F87A8();
                }
            } else if (g->mode != 2 && s->pos.y > lbl_8021FFDC[1] - 800.0f) {
                if (g->mode == 3 || g->mode == 4) {
                    s->state = 8;
                    play6EA4("SFX_Clunk");
                    vecSet6EA4(s->vel, -30.0f, -30.0f, 0.0f);
                } else {
                    s->state = 8;
                    play6EA4("SFX_Clunk");
                    vecSet6EA4(s->vel, -30.0f, 50.0f, 0.0f);
                }
            } else {
                vecCopy6EA4(&v.x, &hit.point.x);
                v.y += 1.0f;
                vecCopy6EA4(&s->pos.x, &v.x);
                s->pos.y += s->node->height;
                s->vel[1] = -s->vel[1] * 0.35f;
                s->vel[0] *= 0.95f;
                if (fn_80185F04(&from, &v) < 5.0f) {
                    s->state = 6;
                    play6EA4("marbleboing");
                }
            }
        } else {
            fn_80185D18(&s->pos, s->vel);
        }
        break;
    case 6:
        s->state = 7;
        break;
    case 7:
        break;
    case 9:
        fn_80185E90(g->unk798);
        g->unk7A8 = 1;
        fn_80186980(g->unk718);
        vecCopy6EA4(g->unk748, &s->pos.x);
        g->unk748[1] += -20.0f;
        fn_800F0988(g->unk718, g->unk714);
        fn_8016FEC0(g->unk714);
        s->state = 11;
        vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
        s->dirty = 1;
        break;
    case 8:
        s->vel[0] *= 0.98f;
        s->vel[1] += -6.0f;
        fn_80185D18(&s->pos, s->vel);
        if (!s->bomb) {
            if (s->pos.y < lbl_8021FFDC[1] - 1500.0f) {
                play6EA4("SFX_MarbleBreak");
                vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
                fn_800F87A8();
            }
        } else {
            if (s->pos.y < lbl_8021FFDC[1] - 1000.0f) {
                fn_800F6514(s->node);
                fn_800F6B80();
                if (g->glass != 0.0f) {
                    g->glass -= 1.0f;
                    play6EA4("SFX_BreakGlass");
                }
                vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
                fn_800F87A8();
            }
        }
        break;
    case 10:
        fn_800F6514(s->node);
        fn_800F6B80();
        vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
        s->dirty = 1;
        fn_800F87A8();
        break;
    case 11:
        break;
    }

    if (s->bomb == 1) {
        int t = fn_80185C1C((g->time - s->timer) * 25.0f);
        int n = 1;

        while (n < t) {
            n *= 2;
        }
        n >>= 6;
        if (n <= 1) {
            n = 2;
        }
        if (t > 200 || t % n != 0) {
            if (g->unkB60) {
                fn_80170440(g->unkB60, 1);
            }
            if (g->unkB68) {
                fn_80170440(g->unkB68, 1);
            }
            if (g->unkB64) {
                fn_80170440(g->unkB64, 0);
            }
            if (g->unkB6C) {
                fn_80170440(g->unkB6C, 0);
            }
        } else {
            if (g->unkB60) {
                fn_80170440(g->unkB60, 0);
            }
            if (g->unkB68) {
                fn_80170440(g->unkB68, 0);
            }
            if (g->unkB64) {
                fn_80170440(g->unkB64, 1);
            }
            if (g->unkB6C) {
                fn_80170440(g->unkB6C, 1);
            }
        }
        if (s->timer > g->time) {
            fn_800F6514(s->node);
            fn_800F6B80();
            vecCopy6EA4(&s->pos.x, lbl_8021FFDC);
            fn_800F87A8();
        }
    }

    mtxCopy6EA4(&m.m[0][0], s->mtx);
    fn_80186448(&p, s->node, -1.0f);
    fn_80187210(&p, s->mtx);
    vecCopy6EA4(m.m[3], &p.x);
    fn_8016FB30(s->node, &m, 0);
    if (s->dirty) {
        fn_8016FEC0(s->node);
        s->dirty = 0;
    }
}
