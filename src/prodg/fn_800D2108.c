#include "common.h"

typedef struct { float x, y, z, w; } Vec_D2108;
typedef struct { Vec_D2108 row[4]; } Mtx_D2108;
typedef struct { char unk0[0x14]; unsigned char unk14; char unk15[0x17]; void *node; } Obj_D2108;
typedef struct {
    char unk0[0xAC];
    float unkAC;
    Mtx_D2108 mtx;
    Obj_D2108 *root;
    Obj_D2108 *unkF4;
    Obj_D2108 *unkF8;
    Obj_D2108 *unkFC;
    Obj_D2108 *unk100;
    Obj_D2108 *unk104;
    Vec_D2108 posA;
    Vec_D2108 posB;
    void *animA;
    void *unk12C;
    char unk130[0x10];
    void *animB;
    void *unk144;
    char unk148[0x94];
    float unk1DC;
} Lane_D2108;
/* the fields of a lane that lie past its 0x1E0 stride */
typedef struct {
    float unk1E0;
    float unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    char pad[0x1CC];
} Tail_D2108;
typedef struct {
    void *unk0[10];
    char unk28[0x7A4];
    int unk7CC;
    char unk7D0[4];
    int unk7D4;
    Obj_D2108 *unk7D8;
    void *unk7DC;
    char unk7E0[8];
    void *water[3];
    void *oil[3];
} Work_D2108;
typedef union {
    Lane_D2108 lanes[4];
    struct { char pad[0x1E0]; Tail_D2108 tail[4]; } t;
    Work_D2108 w;
} Data_D2108;
extern Data_D2108 lbl_8021651C;
extern int lbl_8026BEDC;
extern const char lbl_801C9468[], lbl_801C96A8[], lbl_801C96C0[], lbl_801C96D8[], lbl_801C96F0[];
extern const char lbl_801C9708[], lbl_801C9710[], lbl_801C9718[], lbl_801C9720[], lbl_801C9728[], lbl_801C9738[];
extern const char lbl_801C9748[], lbl_801C9758[], lbl_801C976C[], lbl_801C9780[], lbl_801C9794[], lbl_801C97A8[];
extern const char lbl_801C97EC[], lbl_801C97F0[], lbl_801C97FC[];
extern const char lbl_801C9804[], lbl_801C980C[], lbl_801C9818[], lbl_801C9828[], lbl_801C9830[], lbl_801C9838[];
extern const char lbl_801C9840[], lbl_801C9850[], lbl_801C9860[], lbl_801C9870[], lbl_801C9880[], lbl_801C9888[];
extern const char lbl_801C9894[], lbl_801C98A0[], lbl_801C98A8[], lbl_801C98B0[], lbl_801C98B8[], lbl_801C98CC[];
extern const char lbl_801C98E0[];
extern const float lbl_801C98EC[], lbl_801C98F0[], lbl_801C98F4[], lbl_801C98F8[], lbl_801C98FC[];
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern Obj_D2108 *fn_800ADFD8(const char *);
extern Obj_D2108 *fn_800AE0D8(Obj_D2108 *, const char *);
extern void fn_8016FFF0(void *, Mtx_D2108 *);
extern void fn_80170104(void *, Mtx_D2108 *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80170440(void *, int);
extern void fn_80185E34(Vec_D2108 *, Vec_D2108 *, Vec_D2108 *);
extern float fn_80185674(float);
extern void fn_80183C18(const char *);
extern int fn_800B2E24(Obj_D2108 *, const char *);
extern void fn_800AEEA8(Obj_D2108 *);
extern int fn_800AE600(Obj_D2108 *, const char *);
extern void *fn_800AE5E0(char *);
extern void *fn_800AE6A4(Obj_D2108 *, char *);
extern int fn_80132F1C(char *, const char *, ...);

static inline void copyVec_D2108(Vec_D2108 *d, Vec_D2108 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void fn_800D2108(void)
{
    Obj_D2108 *level;
    int i;

    fn_801693D0(lbl_8026BEDC);
    level = fn_800ADFD8(lbl_801C9468);
    lbl_8021651C.w.unk7D8 = level;
    lbl_8021651C.lanes[0].root = fn_800ADFD8(lbl_801C96A8);
    lbl_8021651C.lanes[1].root = fn_800ADFD8(lbl_801C96C0);
    lbl_8021651C.lanes[2].root = fn_800ADFD8(lbl_801C96D8);
    lbl_8021651C.lanes[3].root = fn_800ADFD8(lbl_801C96F0);

    for (i = 0; i < 4; i++) {
        Lane_D2108 *e = &lbl_8021651C.lanes[i];
        Mtx_D2108 m;
        Mtx_D2108 m1;
        Mtx_D2108 m2;
        Vec_D2108 dir;

        e->unkFC = fn_800AE0D8(e->root, lbl_801C9708);
        e->unkF4 = fn_800AE0D8(e->root, lbl_801C9710);
        e->unkF8 = fn_800AE0D8(e->root, lbl_801C9718);
        e->unk100 = fn_800AE0D8(e->unkF4, lbl_801C9720);
        e->unk104 = fn_800AE0D8(e->unkF8, lbl_801C9720);
        fn_8016FFF0(e->unkF4->node, &lbl_8021651C.lanes[i].mtx);
        e->unkFC->unk14 = 0;
        fn_80170104(e->unk100->node, &m);
        copyVec_D2108(&e->posA, &m.row[3]);
        fn_80170104(e->unk104->node, &m);
        copyVec_D2108(&e->posB, &m.row[3]);
        lbl_8021651C.lanes[i].animA = fn_80170404(e->unkF8->node, lbl_801C9728, 0x18);
        lbl_8021651C.lanes[i].animB = fn_80170404(e->unkF8->node, lbl_801C9738, 0x18);
        lbl_8021651C.lanes[i].unk12C = fn_800AE0D8(e->unkF8, lbl_801C9748);
        lbl_8021651C.lanes[i].unk144 = fn_800AE0D8(e->unkF8, lbl_801C9758);
        fn_8016FFF0(e->unk104->node, &m1);
        fn_8016FFF0(e->unkFC->node, &m2);
        fn_80185E34(&dir, &m2.row[3], &m1.row[3]);
        lbl_8021651C.t.tail[i].unk1E0 = dir.y;
        lbl_8021651C.lanes[i].unk1DC = lbl_801C98EC[0];
        lbl_8021651C.t.tail[i].unk1E4 = -fn_80185674(dir.x * dir.x + dir.z * dir.z);
        if (i == 0)
            fn_80183C18(lbl_801C976C);
        if (i == 1)
            fn_80183C18(lbl_801C9780);
        if (i == 2)
            fn_80183C18(lbl_801C9794);
        if (i == 3)
            fn_80183C18(lbl_801C97A8);
        lbl_8021651C.t.tail[i].unk1E8 = fn_800B2E24(e->unkFC, "chariotstand");
        lbl_8021651C.t.tail[i].unk1EC = fn_800B2E24(e->unkFC, "chariotmoving");
        lbl_8021651C.t.tail[i].unk1F0 = fn_800B2E24(e->unkFC, "chariotgeeup");
        fn_80183C18(lbl_801C97EC);
    }

    fn_80170440(fn_80170404(lbl_8021651C.lanes[0].unkFC->node, lbl_801C97F0, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[0].unkFC->node, lbl_801C97FC, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[0].unkFC->node, lbl_801C9804, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[0].unkFC->node, lbl_801C980C, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[0].unkFC->node, lbl_801C9818, 0), 0);
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9828));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9830));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9838));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9840));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9850));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9860));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9870));
    fn_800AEEA8(fn_800AE0D8(lbl_8021651C.lanes[0].unkFC, lbl_801C9880));
    fn_80170440(fn_80170404(lbl_8021651C.lanes[1].unkFC->node, lbl_801C9888, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[1].unkFC->node, lbl_801C9894, 0), 0);
    fn_80170440(fn_80170404(lbl_8021651C.lanes[2].unkFC->node, lbl_801C98A0, 0), 0);
    lbl_8021651C.w.unk7CC = fn_800AE600(level, lbl_801C98A8) + 4;
    lbl_8021651C.lanes[0].unkAC = lbl_801C98F0[0];
    lbl_8021651C.lanes[1].unkAC = lbl_801C98F4[0];
    lbl_8021651C.lanes[2].unkAC = lbl_801C98F8[0];
    lbl_8021651C.lanes[3].unkAC = lbl_801C98FC[0];
    lbl_8021651C.w.unk7DC = fn_80170404(lbl_8021651C.w.unk7D8->node, lbl_801C98B0, 0x18);

    {
        char buf[256];

        for (i = 0; i != 3; i++) {
            fn_80132F1C(buf, lbl_801C98B8, i + 1);
            lbl_8021651C.w.water[i] = fn_800AE5E0(buf);
            fn_80132F1C(buf, lbl_801C98CC, i + 1);
            lbl_8021651C.w.oil[i] = fn_800AE5E0(buf);
        }
        for (i = 0; i < 10; i++) {
            fn_80132F1C(buf, lbl_801C98E0, i + 1);
            lbl_8021651C.w.unk0[i] = fn_800AE6A4(level, buf);
        }
    }
    fn_80169414();
    lbl_8021651C.w.unk7D4 = 0;
}
