#include "common.h"

typedef struct { float x, y, z, w; } Vec175B0;
typedef struct { float m[4][4]; } Mtx175B0;
typedef struct { unsigned int start; unsigned int end; float speed; } Frames175B0;
typedef struct Node175B0 {
    char pad0[0x20];
    unsigned short flags;
    char pad22[0xA];
    int *unk2C;
} Node175B0;
typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[0x1C];
    Node175B0 *node;
    char pad30[0x10];
    float unk40[4];
    char pad50[0x14];
    char anim[4];
} Obj175B0;
typedef struct { char pad0[0xD8]; void *unkD8; } World175B0;
typedef struct { char pad0[0x10]; short value; char pad12[6]; } Button175B0;
typedef struct { char pad0[0x10]; Button175B0 *buttons; } Input175B0;

extern int lbl_8026C5B4;
extern unsigned int lbl_8026C5B0;
extern float lbl_8026C5AC;
extern float lbl_8026C590;
extern float lbl_8026C58C;
extern int lbl_8026C584;
extern int lbl_8026C588;
extern Obj175B0 *lbl_8026C57C;
extern Node175B0 *lbl_8026C580;
extern Obj175B0 *lbl_8026C5A4;
extern void *lbl_8026C598;
extern Obj175B0 *lbl_8026C53C;
extern Obj175B0 *lbl_8026C540;
extern Obj175B0 *lbl_8026C544;
extern Node175B0 *lbl_8026C218;
extern Obj175B0 *lbl_8026BE9C;
extern Obj175B0 *lbl_8026BF2C;
extern Input175B0 *lbl_8026BEAC;
extern int lbl_8026BEC8;
extern int lbl_8026C180;
extern int lbl_8026C1CC;
extern int lbl_8026C1DC;
extern int lbl_8026C1E4;
extern int lbl_8026C1F4;
extern int lbl_8026C1F8;
extern Obj175B0 *lbl_80225F58[];
extern float *lbl_80225F4C[];
extern Node175B0 *lbl_80225F40[];
extern Obj175B0 *lbl_80225F64[];
extern float lbl_80225F70[];
extern float lbl_80225F7C[];
extern float lbl_80225F88[];
extern float lbl_80225F98[];

extern int fn_8013424C(char *);
extern int fn_80133074(char *);
extern float *fn_800AE1D0(void *, const char *, int);
extern void fn_800AED80(Obj175B0 *);
extern int fn_80176368(char *, const char *);
extern void fn_8011731C(Obj175B0 *);
extern void fn_8016FFF0(void *, Mtx175B0 *);
extern void fn_801889A8(float *, Mtx175B0 *);
extern void fn_80186FB0(float *, float *, Mtx175B0 *);
extern void fn_80186980(Mtx175B0 *);
extern void fn_801878C8(Mtx175B0 *, float, float, float);
extern void fn_80186B1C(Mtx175B0 *, Mtx175B0 *);
extern void fn_800AEEA8(Obj175B0 *);
extern void fn_800CCFD4(void);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_80188128(Vec175B0 *, float *, float *, float);
extern void fn_8018827C(Vec175B0 *, Mtx175B0 *);
extern void fn_8016FB30(void *, Mtx175B0 *, int);
extern int fn_80129604(Obj175B0 *, const char *);
extern void fn_80128CEC(int, int);
extern void fn_801701CC(Obj175B0 *, Vec175B0 *);
extern void fn_8016FD48(Obj175B0 *, Mtx175B0 *);
extern int fn_8011A61C(Node175B0 *);
extern void fn_800AEFB8(Obj175B0 *);
extern void fn_800B39CC(char *, int, int, int, float, float);
extern void fn_800226E0(Obj175B0 *);
extern void fn_8011727C(Node175B0 *);
extern void fn_8016F350(void *, Node175B0 *, int);
extern void fn_8018702C(Vec175B0 *, Mtx175B0 *);
extern void fn_80185D18(float *, Vec175B0 *);
extern void fn_8016FEC0(Node175B0 *);
extern World175B0 *fn_8011B348(Node175B0 *);
extern void fn_8016EFA4(void *, int);
extern void fn_8011B3B0(Obj175B0 *);
extern int fn_80129684(const char *);
extern int fn_8011A6F0(World175B0 *);
extern void fn_80128E50(int);
extern void fn_801174EC(void);
extern void fn_801172CC(Node175B0 *);
extern void fn_80092F30(Node175B0 *, int);
extern void fn_800AF0D4(Obj175B0 *);
extern void fn_80170440(Node175B0 *, int);
extern void fn_8005D96C(int);
extern void fn_8005B068(int);
extern void fn_800AAA68(void);
extern void fn_8003E584(void);
extern void fn_8018742C(Mtx175B0 *, float);
extern void fn_80187790(Mtx175B0 *, float);
extern void fn_8018782C(Mtx175B0 *, float);
extern void fn_800930C0(Node175B0 *, int, float);
extern void fn_800AA71C(int);
extern void fn_8003E304(void);
extern void fn_8012A120(void);

#define WRAP3(v)                        \
    if ((v) < 0) {                      \
        (v) = 2 - (2 - (v)) % 3;        \
    } else {                            \
        (v) %= 3;                       \
    }

static inline void play175B0(Obj175B0 *o, const char *name)
{
    fn_80128CEC(fn_80129604(o, name), 0);
}

static inline int button175B0(int i)
{
    return lbl_8026BEAC->buttons[i].value;
}

static inline void vecCopy175B0(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet175B0(float *d, float x, float y, float z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void vecAdd175B0(float *d, const float *s)
{
    d[0] += s[0];
    d[1] += s[1];
    d[2] += s[2];
}

static inline void vecLerp175B0(float *d, const float *a, const float *b, float t)
{
    d[0] = (b[0] - a[0]) * t + a[0];
    d[1] = (b[1] - a[1]) * t + a[1];
    d[2] = (b[2] - a[2]) * t + a[2];
}

void fn_801175B0(void)
{
    Mtx175B0 m;
    Vec175B0 center;
    Mtx175B0 world;
    Mtx175B0 rot;
    Vec175B0 pos;
    Vec175B0 quat;
    Vec175B0 offset;
    unsigned int mode;
    unsigned int i;
    int sel;

    sel = lbl_8026C5B4;
    WRAP3(sel);

    switch (lbl_8026C5B0) {
    case 0: {
        mode = 0;
        lbl_8026C5B4 = 0;
        lbl_8026C584 = 0;
        for (i = 0; i < 3; i++) {
            float *p;
            Obj175B0 *o = lbl_80225F58[i];
            int n = fn_80133074(o->name + (fn_8013424C(o->name) - 2)) - 1;

            lbl_80225F40[i] = lbl_80225F64[n]->node;
            switch (n) {
            case 0:
                p = fn_800AE1D0(lbl_8026BF2C, "WarpDoorVisited01", 0);
                if (p) {
                    *p = 1.0f;
                    fn_800AED80(lbl_80225F58[i]);
                }
                break;
            case 1:
                p = fn_800AE1D0(lbl_8026BF2C, "WarpDoorVisited02", 0);
                break;
            case 2:
                p = fn_800AE1D0(lbl_8026BF2C, "WarpDoorVisited03", 0);
                break;
            default:
                p = 0;
                break;
            }
            if (p && i == 0) {
                *p = 1.0f;
            }
            lbl_80225F4C[i] = p;
            if (p && *p != 0.0f) {
                *p = 1.0f;
            }
        }
        if (fn_80176368(lbl_8026BE9C->name, "yakko") == 0) {
            lbl_8026C57C = lbl_8026C53C;
        } else if (fn_80176368(lbl_8026BE9C->name, "wakko") == 0) {
            lbl_8026C57C = lbl_8026C540;
        } else {
            lbl_8026C57C = lbl_8026C544;
        }
        if (lbl_8026C57C->node->flags & 1) {
            lbl_8026C588 = 1;
        } else {
            lbl_8026C588 = 0;
        }
        fn_8011731C(lbl_80225F58[0]);
        fn_8016FFF0(lbl_8026C218, &world);
        vecCopy175B0(lbl_80225F70, world.m[3]);
        fn_801889A8(lbl_80225F88, &world);
        fn_8016FFF0(lbl_80225F58[0]->node, &world);
        fn_80186FB0(lbl_80225F7C, lbl_80225F58[0]->unk40, &world);
        lbl_80225F7C[0] += world.m[2][0] * 200.0f + world.m[3][0];
        lbl_80225F7C[1] += world.m[2][1] * 200.0f + world.m[3][1];
        lbl_80225F7C[2] += world.m[2][2] * 200.0f + world.m[3][2];
        fn_80186980(&rot);
        fn_801878C8(&rot, 0.0f, 3.14159f, 0.0f);
        fn_80186B1C(&rot, &world);
        fn_801889A8(lbl_80225F98, &rot);
        if (lbl_80225F88[0] * lbl_80225F98[0] + lbl_80225F88[1] * lbl_80225F98[1]
                + lbl_80225F88[2] * lbl_80225F98[2] + lbl_80225F88[3] * lbl_80225F98[3] < 0.0f) {
            lbl_80225F88[0] = -lbl_80225F88[0];
            lbl_80225F88[1] = -lbl_80225F88[1];
            lbl_80225F88[2] = -lbl_80225F88[2];
            lbl_80225F88[3] = -lbl_80225F88[3];
        }
        fn_800AEEA8(lbl_8026BE9C);
        fn_800CCFD4();
        lbl_8026C590 = 0.0f;
        lbl_8026C5B0 = 1;
        lbl_8026C5AC = 0.0f;
        break;
    }
    case 1:
        mode = 0;
        lbl_8026C5AC += 0.05f;
        if (lbl_8026C5AC > 1.0f) {
            lbl_8026C5AC = 1.0f;
        }
        lbl_8026C590 = (fn_80185710(lbl_8026C5AC * 3.14159f - 1.570795f) + 1.0f) * 0.5f;
        vecLerp175B0(&pos.x, lbl_80225F70, lbl_80225F7C, lbl_8026C590);
        fn_80188128(&quat, lbl_80225F88, lbl_80225F98, lbl_8026C590);
        fn_80186980(&world);
        fn_8018827C(&quat, &world);
        vecCopy175B0(world.m[3], &pos.x);
        fn_8016FB30(lbl_8026C218, &world, 0);
        if (lbl_8026C5AC == 1.0f) {
            lbl_8026C5AC = 0.0f;
            lbl_8026C590 = 0.0f;
            lbl_8026C5B0 = 2;
            play175B0(lbl_80225F58[0], "open");
        }
        break;
    case 2:
        mode = 0;
        lbl_8026C5AC += 0.02f;
        if (lbl_8026C5AC > 1.0f) {
            lbl_8026C5AC = 1.0f;
        }
        fn_801701CC(lbl_8026C5A4, &center);
        fn_80186980(&world);
        vecSet175B0(world.m[3], -center.x, -center.y, -center.z);
        fn_80186980(&rot);
        fn_801878C8(&rot, 0.0f, lbl_8026C5AC * -1.8849541f, 0.0f);
        fn_80186B1C(&world, &rot);
        vecAdd175B0(world.m[3], &center.x);
        fn_8016FD48(lbl_8026C5A4, &world);
        fn_80188128(&quat, lbl_80225F88, lbl_80225F98, 1.0f);
        fn_80186980(&world);
        fn_8018827C(&quat, &world);
        world.m[3][0] = world.m[2][0] * 165.0f * lbl_8026C5AC + lbl_80225F7C[0];
        world.m[3][1] = world.m[2][1] * 165.0f * lbl_8026C5AC + lbl_80225F7C[1];
        world.m[3][2] = world.m[2][2] * 165.0f * lbl_8026C5AC + lbl_80225F7C[2];
        fn_8016FB30(lbl_8026C218, &world, 0);
        if (fn_8011A61C(lbl_80225F58[0]->node) && fn_8011A61C(lbl_80225F58[1]->node)
                && fn_8011A61C(lbl_80225F58[2]->node) && fn_8011A61C(lbl_80225F40[0])
                && fn_8011A61C(lbl_80225F40[1]) && fn_8011A61C(lbl_80225F40[2])
                && fn_8011A61C(lbl_8026C57C->node) && lbl_8026C5AC >= 1.0f) {
            Frames175B0 *f;

            lbl_8026C5AC = 0.0f;
            lbl_8026C590 = 0.0f;
            lbl_8026C5B0 = 3;
            fn_80128CEC(fn_80129604(lbl_80225F58[0], "select"), 0);
            fn_800AEFB8(lbl_8026C57C);
            f = (Frames175B0 *)fn_800AE1D0(lbl_8026C57C, "AnimationFramesStand", 0);
            fn_800B39CC(lbl_8026C57C->anim, 2, f->start, f->end, f->speed, 0.0f);
            fn_800226E0(lbl_8026C57C);
            fn_8011727C(lbl_80225F58[0]->node);
            fn_8011727C(lbl_80225F58[1]->node);
            fn_8011727C(lbl_80225F58[2]->node);
            fn_8011727C(lbl_80225F40[0]);
            fn_8011727C(lbl_80225F40[1]);
            fn_8011727C(lbl_80225F40[2]);
            fn_8016F350(lbl_8026C598, lbl_80225F40[0], 8);
            fn_8016F350(lbl_8026C598, lbl_80225F40[1], 8);
            fn_8016F350(lbl_8026C598, lbl_80225F40[2], 8);
            fn_8016F350(lbl_8026C598, lbl_8026C57C->node, 8);
        }
        break;
    case 3:
        mode = 1;
        lbl_8026C58C = (1.0f - lbl_8026C590) * (1.0f - lbl_8026C590) * 50.0f;
        lbl_8026C590 += 0.02f;
        if (lbl_8026C590 >= 1.0f) {
            lbl_8026C590 = 1.0f;
            lbl_8026C58C = 0.0f;
            lbl_8026C5B0 = 5;
        }
        break;
    case 5:
        mode = 1;
        lbl_8026C58C = (lbl_8026C58C * 4.0f + (float)lbl_8026C5B4 * 3.1415927f * 2.0f) / 5.0f;
        if (button175B0(lbl_8026C1F8) != 0 || button175B0(lbl_8026C1CC) == 1) {
            int prev = lbl_8026C5B4 - 1;

            WRAP3(prev);
            if (lbl_80225F58[prev] && lbl_80225F4C[prev] && *lbl_80225F4C[prev] != 0.0f) {
                lbl_8026C5B4--;
                play175B0(lbl_80225F58[0], "spin");
            }
        }
        if (button175B0(lbl_8026C1F4) != 0 || button175B0(lbl_8026C1CC) == -1) {
            sel = lbl_8026C5B4 + 1;
            WRAP3(sel);
            if (lbl_80225F58[sel] && lbl_80225F4C[sel] && *lbl_80225F4C[sel] != 0.0f) {
                lbl_8026C5B4++;
                play175B0(lbl_80225F58[0], "spin");
            }
        }
        if (button175B0(lbl_8026C1DC)) {
            if (lbl_80225F58[sel] && lbl_80225F4C[sel]) {
                lbl_8026C5B0 = 6;
                lbl_8026C590 = 1.0f;
                *lbl_80225F4C[sel] = 1.0f;
            }
        }
        if (button175B0(lbl_8026C1E4)) {
            lbl_8026C590 = 0.0f;
            lbl_8026C5B0 = 8;
            lbl_8026C58C = 50.0f;
            lbl_8026C5AC = 0.0f;
            fn_8016FFF0(lbl_80225F58[0]->node, &m);
            vecSet175B0(&offset.x, 0.0f, 0.0f, 100.0f);
            fn_8018702C(&offset, &m);
            fn_80185D18(m.m[3], &offset);
            fn_8016FB30(lbl_8026BE9C->node, &m, 0);
            fn_8016FEC0(lbl_8026BE9C->node);
        }
        break;
    case 6: {
        World175B0 *w;

        mode = 1;
        w = fn_8011B348(lbl_80225F58[sel]->node);
        fn_8016EFA4(lbl_8026BE9C->node, *lbl_8026BE9C->node->unk2C);
        fn_8016F350(w->unkD8, lbl_8026BE9C->node, 8);
        fn_8016EFA4(lbl_8026C218, *lbl_8026C218->unk2C);
        fn_8016F350(w->unkD8, lbl_8026C218, 8);
        fn_8016FFF0(lbl_80225F58[sel]->node, &m);
        vecSet175B0(&offset.x, 0.0f, 0.0f, 100.0f);
        fn_8018702C(&offset, &m);
        fn_80185D18(m.m[3], &offset);
        fn_8016FB30(lbl_8026BE9C->node, &m, 0);
        fn_8016FEC0(lbl_8026BE9C->node);
        fn_800226E0(lbl_8026BE9C);
        fn_8011B3B0(lbl_8026BE9C);
        lbl_8026C584 = fn_80129684("ExtraSFX.FallSound01");
        fn_80128CEC(lbl_8026C584, 0);
        lbl_8026C5B0 = 7;
        break;
    }
    case 7:
        mode = 2;
        lbl_8026C58C = (1.0f - lbl_8026C590) * (1.0f - lbl_8026C590) * 50.0f;
        lbl_8026C590 -= 0.02f;
        if (lbl_8026C590 < 0.0f) {
            lbl_8026C590 = 0.0f;
            if (fn_8011A6F0(fn_8011B348(lbl_80225F58[sel]->node))) {
                lbl_8026C5B0 = 8;
                mode = 0;
                if (lbl_8026C584) {
                    fn_80128E50(lbl_8026C584);
                }
                lbl_8026C584 = 0;
            }
        }
        break;
    case 8:
        mode = 2;
        lbl_8026C5AC -= 0.1f;
        if (lbl_8026C5AC < 0.0f) {
            lbl_8026C5AC = 0.0f;
            lbl_8026C5B0 = 99;
        }
        fn_801701CC(lbl_8026C5A4, &center);
        fn_80186980(&world);
        vecSet175B0(world.m[3], -center.x, -center.y, -center.z);
        fn_80186980(&rot);
        fn_801878C8(&rot, 0.0f, lbl_8026C5AC * -1.256636f, 0.0f);
        fn_80186B1C(&world, &rot);
        vecAdd175B0(world.m[3], &center.x);
        fn_8016FD48(lbl_8026C5A4, &world);
        break;
    case 99:
        mode = 0;
        fn_800AED80(lbl_8026BE9C);
        fn_801174EC();
        fn_801172CC(lbl_80225F58[0]->node);
        fn_801172CC(lbl_80225F58[1]->node);
        fn_801172CC(lbl_80225F58[2]->node);
        fn_8016EFA4(lbl_8026C598, (int)lbl_80225F40[0]);
        fn_8016EFA4(lbl_8026C598, (int)lbl_80225F40[1]);
        fn_8016EFA4(lbl_8026C598, (int)lbl_80225F40[2]);
        fn_80092F30(lbl_80225F40[0], 1);
        fn_80092F30(lbl_80225F40[1], 1);
        fn_80092F30(lbl_80225F40[2], 1);
        fn_801172CC(lbl_80225F40[0]);
        fn_801172CC(lbl_80225F40[1]);
        fn_801172CC(lbl_80225F40[2]);
        fn_800AF0D4(lbl_8026C57C);
        fn_8016EFA4(lbl_8026C598, (int)lbl_8026C57C->node);
        fn_80092F30(lbl_8026C57C->node, 1);
        fn_80170440(lbl_8026C57C->node, 1);
        if (lbl_8026C580) {
            fn_80170440(lbl_8026C580, 1);
        }
        fn_8005D96C(1);
        fn_8005B068(1);
        fn_800AAA68();
        lbl_8026C5B0 = 0;
        fn_8003E584();
        break;
    }

    switch (mode) {
    case 0:
        fn_80170440(lbl_8026C57C->node, 0);
        for (i = 0; i < 3; i++) {
            fn_80170440(lbl_80225F40[i], 0);
            fn_8018742C(&m, 0.0f);
            fn_8016FB30(lbl_80225F40[i], &m, 0);
            if (lbl_8026C5B0 == 1) {
                fn_8016FEC0(lbl_80225F40[i]);
            }
        }
        break;
    case 1:
        fn_80170440(lbl_8026C57C->node, 0);
        for (i = 0; i < 3; i++) {
            float a;

            fn_80170440(lbl_80225F40[i], lbl_80225F4C[i] && *lbl_80225F4C[i] != 0.0f);
            fn_80186980(&m);
            fn_80187790(&m, 3.1415927f);
            fn_8018742C(&m, lbl_8026C590);
            a = (float)i * -3.1415927f * 2.0f;
            m.m[3][0] = fn_80185710((a + lbl_8026C58C) / 3.0f) * 200.0f * lbl_8026C590;
            m.m[3][1] = lbl_8026C590 * -80.0f + 32.0f;
            m.m[3][2] = -fn_80185758((a + lbl_8026C58C) / 3.0f) * 200.0f * lbl_8026C590 + 400.0f;
            fn_8016FB30(lbl_80225F40[i], &m, 0);
            if (lbl_8026C5B0 == 1) {
                fn_8016FEC0(lbl_80225F40[i]);
            }
        }
        break;
    case 2:
        fn_80170440(lbl_80225F40[0], 0);
        fn_80170440(lbl_80225F40[1], 0);
        fn_80170440(lbl_80225F40[2], 0);
        fn_80170440(lbl_8026C57C->node, 1);
        fn_80186980(&m);
        fn_8018782C(&m, (-0.0f - lbl_8026C58C) / 3.0f);
        fn_8018742C(&m, lbl_8026C590);
        m.m[3][0] = fn_80185710((-0.0f - lbl_8026C58C) / 3.0f) * 200.0f * lbl_8026C590;
        m.m[3][1] = -fn_80185758((-0.0f - lbl_8026C58C) / 3.0f) * 200.0f * lbl_8026C590 + 32.0f;
        m.m[3][2] = lbl_8026C590 * 100.0f + 220.0f;
        fn_8016FB30(lbl_8026C57C->node, &m, 0);
        fn_800930C0(lbl_8026C57C->node, 1, lbl_8026C590);
        if (lbl_8026C590 >= 0.98f) {
            fn_8016FEC0(lbl_8026C57C->node);
        }
        break;
    }

    if (button175B0(lbl_8026C180)) {
        fn_800AA71C(8);
    }
    fn_8003E304();
    fn_8012A120();
    if (lbl_8026BEC8 != 4) {
        if (lbl_8026C588) {
            fn_80170440(lbl_8026C57C->node, 0);
        } else {
            fn_80170440(lbl_8026C57C->node, 1);
        }
    }
}
