#include "common.h"

typedef struct { float x, y, z; } V2B78C;
typedef struct { float m[4][4]; } Mtx2B78C;
typedef struct {
    int type;
    V2B78C move;
    char unk10[0xC];
    V2B78C unk1C;
    V2B78C unk28;
    int flags;
    Mtx2B78C mtx;
    char unk78[0xB4];
    void (*unk12C)(void);
    void *unk130;
    int unk134;
} Col2B78C;
typedef struct {
    int first;
    int last;
    float speed;
} Range2B78C;
typedef struct {
    int state;
    Mtx2B78C mtx;
    char unk44[0x4C];
    float unk90;
    char unk94[0x1C];
    V2B78C unkB0;
    V2B78C unkBC;
    char unkC8[0xC];
    V2B78C unkD4;
    V2B78C unkE0;
    V2B78C unkEC;
    char unkF8[0x160];
    int unk258;
    char unk25C[0xD4];
    Mtx2B78C prev;
    float timer;
    int step;
    Mtx2B78C next;
    u8 side;
    float start;
    float end;
    V2B78C offset;
    Mtx2B78C ref;
    char unk410[8];
    float unk418;
} Player2B78C;
typedef struct {
    char unk0[0x2C];
    void *skel;
    char unk30[0x34];
    int anim[0x20];
    V2B78C unkE4;
    V2B78C unkF0;
} Obj2B78C;
typedef struct {
    float x;
    char unk4[0xC];
    short unk10;
    char unk12[6];
} Pad2B78C;
typedef struct { char unk0[0x10]; Pad2B78C *table; } Cam2B78C;
typedef struct { void *ptr; char unk4[8]; } Ent2B78C;
typedef struct { int unk0; Ent2B78C ent[200]; char unk964[8]; int count; } List2B78C;
typedef struct { char unk0[0x13]; u8 unk13; } Unk2B78C;

extern int lbl_8026BEEC;
extern Unk2B78C *lbl_8026BEF0;
extern float lbl_8026A710;
extern List2B78C lbl_801F1094;
extern char lbl_801F2004[];
extern V2B78C lbl_801F06F8;
extern Cam2B78C *lbl_8026BEAC;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C168;
extern int lbl_8026C194;

extern void fn_801700B4(int, Mtx2B78C **);
extern float fn_80185FA8(void *, void *);
extern float fn_80185FEC(void *, void *);
extern void fn_8002B6F8(Mtx2B78C *, Mtx2B78C *, Mtx2B78C *);
extern void fn_8016FB30(void *, Mtx2B78C *, int);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80023F64(void);
extern void fn_8006E56C(Obj2B78C *, Mtx2B78C *, Col2B78C *);
extern void fn_8016FFF0(void *, Mtx2B78C *);
extern void fn_80185D60(V2B78C *, V2B78C *, V2B78C *);
extern void fn_80187210(V2B78C *, Mtx2B78C *);
extern int fn_8016E4A0(void *, Mtx2B78C *, V2B78C *, Mtx2B78C *);
extern int fn_800B3824(int);
extern Range2B78C *fn_800AE1D0(Obj2B78C *, const char *, int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern void fn_80186FB0(V2B78C *, V2B78C *, Mtx2B78C *);
extern void fn_80185D18(void *, void *);
extern void fn_8016FEC0(void *);
extern void fn_8005B084(void *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8018702C(V2B78C *, Mtx2B78C *);
extern int fn_800B3AC8(void *);
extern float fn_800B3A64(void *);
extern void fn_801867F8(Mtx2B78C *, Mtx2B78C *);
extern void fn_8018742C(Mtx2B78C *, float);
extern void fn_801866F4(Mtx2B78C *, Mtx2B78C *);
extern void fn_801863D0(V2B78C *, float);
extern void fn_80185DC8(void *, V2B78C *);

static inline void vecCopy2B78C(V2B78C *d, const V2B78C *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void mtxCopy2B78C(float *d, const float *s)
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

void fn_8002B78C(Obj2B78C *obj, Player2B78C *p)
{
    Mtx2B78C *m;
    Range2B78C *range;
    Col2B78C col;
    int missed;

    fn_801700B4(lbl_8026BEEC, &m);
    if (fn_80185FA8(m->m[3], p->ref.m[3]) > 0.1f || fn_80185FEC(m->m[2], p->ref.m[2]) < 0.999f) {
        float y;

        if (!lbl_8026BEF0) {
            p->state = 2;
            return;
        }
        y = p->mtx.m[3][1];
        fn_8002B6F8(&p->mtx, &p->ref, m);
        fn_8002B6F8(&p->prev, &p->ref, m);
        fn_8002B6F8(&p->next, &p->ref, m);
        mtxCopy2B78C(p->ref.m[0], m->m[0]);
        fn_8016FB30(obj->skel, &p->mtx, 1);
        p->unk418 += p->mtx.m[3][1] - y;
    }
    if (p->timer != -1.0f) {
        p->timer += lbl_8026A710;
        if (p->timer > 0.25f) {
            p->timer = -1.0f;
        }
    }
    fn_80133F68(&col, 0, sizeof(Col2B78C));
    col.type = 4;
    vecCopy2B78C(&col.unk1C, &p->unkB0);
    vecCopy2B78C(&col.unk28, &p->unkBC);
    col.unk12C = fn_80023F64;
    col.unk130 = &lbl_801F1094;
    fn_8006E56C(obj, &p->mtx, &col);
    missed = !(col.flags & 1);
    if (missed) {
        p->state = 2;
        p->unk90 = 0.0f;
        lbl_8026BEEC = 0;
        return;
    }
    switch (p->step) {
    case 0:
        if (p->timer == -1.0f) {
            float stick;

            if (lbl_8026BEAC->table[lbl_8026C194].unk10) {
                p->step = 8;
                return;
            }
            stick = lbl_8026BEAC->table[lbl_8026C14C].x;
            if (stick < -0.5f) {
                p->state = 2;
                p->unk90 = 0.0f;
                lbl_8026BEEC = 0;
                return;
            }
            if (lbl_8026BEAC->table[lbl_8026C168].unk10 || stick > 0.5f) {
                int ok = 1;

                if (lbl_8026BEF0 && lbl_8026BEF0->unk13 == 0x51) {
                    ok = 0;
                }
                if (ok) {
                    Mtx2B78C mtx;
                    V2B78C pos;
                    V2B78C v;
                    int i;

                    vecCopy2B78C(&pos, &obj->unkF0);
                    fn_8016FFF0(obj->skel, &mtx);
                    fn_80185D60(&v, &obj->unkE4, &p->unkD4);
                    v.y += 15.0f;
                    fn_80187210(&v, &mtx);
                    vecCopy2B78C((V2B78C *)mtx.m[3], &v);
                    for (i = 0; i != lbl_801F1094.count; i++) {
                        if (lbl_801F1094.ent[i].ptr) {
                            Mtx2B78C other;

                            fn_8016FFF0(lbl_801F1094.ent[i].ptr, &other);
                            if (fn_8016E4A0(lbl_801F1094.ent[i].ptr, &mtx, &pos, &other)) {
                                ok = 0;
                                break;
                            }
                        }
                    }
                    if (ok) {
                        p->step = 1;
                    }
                }
            }
            stick = lbl_8026BEAC->table[lbl_8026C148].x;
            p->side = 0;
            if (stick > 0.5f) {
                p->side = 'r';
            }
            if (stick < -0.5f) {
                p->side = 'l';
            }
            if (p->side) {
                p->step = 3;
            }
        }
        break;
    case 1:
        if (fn_800B3824(p->unk258)) {
            range = fn_800AE1D0(obj, "AnimationFramesClamberUp", 0);
            fn_800B31A8(p->unk258, 1, range->first, range->last, range->speed, 0.0f);
            p->step = 2;
        }
        break;
    case 2:
        if (!fn_800B3568(p->unk258)) {
            {
                V2B78C v;

                fn_80186FB0(&v, &p->unkD4, &p->mtx);
                fn_80185D18(p->mtx.m[3], &v);
                fn_8016FB30(obj->skel, &p->mtx, 1);
                fn_8016FEC0(obj->skel);
                fn_8005B084(lbl_801F2004);
                range = fn_800AE1D0(obj, "AnimationFramesStand", 0);
                fn_800B39CC(obj->anim, 2, range->first, range->last, range->speed, 0.0f);
                p->state = 2;
                lbl_8026BEEC = 0;
                p->unk90 = 0.0f;
            }
        }
        break;
    case 3:
        if (p->side == 'l') {
            range = fn_800AE1D0(obj, "AnimationFramesLedgeLeftStart", 0);
        } else {
            range = fn_800AE1D0(obj, "AnimationFramesLedgeRightStart", 0);
        }
        if (range) {
            {
                Mtx2B78C mtx;
                Col2B78C hit;

                if (p->side == 'l') {
                    vecCopy2B78C(&lbl_801F06F8, &p->unkE0);
                } else {
                    vecCopy2B78C(&lbl_801F06F8, &p->unkEC);
                }
                vecCopy2B78C(&p->offset, &lbl_801F06F8);
                fn_8018702C(&lbl_801F06F8, &p->mtx);
                mtxCopy2B78C(mtx.m[0], p->mtx.m[0]);
                fn_80185D18(mtx.m[3], &lbl_801F06F8);
                fn_80133F68(&hit, 0, sizeof(Col2B78C));
                lbl_801F06F8.x = 0.0f;
                lbl_801F06F8.z = 0.0f;
                lbl_801F06F8.y = 0.1f;
                hit.type = 4;
                hit.move.x = 0.0f;
                hit.move.y = 0.1f;
                hit.move.z = 0.0f;
                vecCopy2B78C(&hit.unk1C, &p->unkB0);
                vecCopy2B78C(&hit.unk28, &p->unkBC);
                hit.unk12C = fn_80023F64;
                hit.unk130 = &lbl_801F1094;
                fn_8006E56C(obj, &mtx, &hit);
                if (hit.flags & 1) {
                    fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.0f);
                    p->step = 4;
                } else {
                    p->step = 0;
                }
            }
        }
        break;
    case 4:
        if (!fn_800B3AC8(obj->anim)) {
            if (p->side == 'l') {
                range = fn_800AE1D0(obj, "AnimationFramesLedgeLeft", 0);
                vecCopy2B78C(&lbl_801F06F8, &p->unkE0);
            } else {
                range = fn_800AE1D0(obj, "AnimationFramesLedgeRight", 0);
                vecCopy2B78C(&lbl_801F06F8, &p->unkEC);
            }
            fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.0f);
            p->step = 5;
        }
        break;
    case 5: {
        if (p->side == 'l') {
            vecCopy2B78C(&lbl_801F06F8, &p->unkE0);
        } else {
            vecCopy2B78C(&lbl_801F06F8, &p->unkEC);
        }
        vecCopy2B78C(&p->offset, &lbl_801F06F8);
        fn_8018702C(&lbl_801F06F8, &p->mtx);
        {
            Mtx2B78C mtx;
            Col2B78C hit;

            mtxCopy2B78C(mtx.m[0], p->mtx.m[0]);
            fn_80185D18(mtx.m[3], &lbl_801F06F8);
            fn_80133F68(&hit, 0, sizeof(Col2B78C));
            lbl_801F06F8.x = 0.0f;
            lbl_801F06F8.z = 0.0f;
            lbl_801F06F8.y = 0.1f;
            hit.type = 0xc;
            hit.move.x = 0.0f;
            hit.move.y = 0.1f;
            hit.move.z = 0.0f;
            vecCopy2B78C(&hit.unk1C, &p->unkB0);
            vecCopy2B78C(&hit.unk28, &p->unkBC);
            hit.unk12C = fn_80023F64;
            hit.unk130 = &lbl_801F1094;
            fn_8006E56C(obj, &mtx, &hit);
            if (hit.flags & 1) {
                mtxCopy2B78C(p->next.m[0], hit.mtx.m[0]);
                p->step = 6;
                if (p->side == 'l') {
                    range = fn_800AE1D0(obj, "ledgeinchleftblend", 0);
                } else {
                    range = fn_800AE1D0(obj, "ledgeinchrightblend", 0);
                }
                p->start = (u32)range->first;
                p->end = (u32)range->last;
            } else {
                range = fn_800AE1D0(obj, "AnimationFramesLedgeHang", 0);
                fn_800B39CC(obj->anim, 2, range->first, range->last, range->speed, 0.0f);
                p->step = 0;
            }
        }
        break;
    }
    case 6: {
        float frame;
        float t;
        Mtx2B78C mtx;
        V2B78C v;
        int done = 0;

        frame = fn_800B3A64(obj->anim);
        if (frame < p->start) {
            t = 0.0f;
        } else if (frame > p->end) {
            t = 1.0f;
        } else {
            t = (frame - p->start) / (p->end - p->start);
        }
        mtxCopy2B78C(mtx.m[0], p->next.m[0]);
        fn_801867F8(&mtx, &p->prev);
        fn_8018742C(&mtx, t);
        mtxCopy2B78C(p->mtx.m[0], p->prev.m[0]);
        fn_801866F4(&p->mtx, &mtx);
        vecCopy2B78C(&v, &p->offset);
        fn_801863D0(&v, t);
        fn_8018702C(&v, &p->next);
        fn_80185DC8(p->mtx.m[3], &v);
        if (!fn_800B3AC8(obj->anim)) {
            float stick;

            mtxCopy2B78C(p->prev.m[0], p->next.m[0]);
            mtxCopy2B78C(p->mtx.m[0], p->prev.m[0]);
            fn_8016FB30(obj->skel, &p->mtx, 1);
            fn_8016FEC0(obj->skel);
            stick = lbl_8026BEAC->table[lbl_8026C148].x;
            if (p->side == 'l') {
                if (stick >= 0.0f) {
                    done = 1;
                }
            } else {
                if (stick <= 0.0f) {
                    done = 1;
                }
            }
            if (!done) {
                if (p->side == 'l') {
                    range = fn_800AE1D0(obj, "AnimationFramesLedgeLeft", 0);
                    vecCopy2B78C(&lbl_801F06F8, &p->unkE0);
                } else {
                    range = fn_800AE1D0(obj, "AnimationFramesLedgeRight", 0);
                    vecCopy2B78C(&lbl_801F06F8, &p->unkEC);
                }
                fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.0f);
                p->step = 5;
            } else {
                if (p->side == 'l') {
                    range = fn_800AE1D0(obj, "AnimationFramesLedgeLeftEnd", 0);
                    if (range) {
                        fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.0f);
                    }
                } else {
                    range = fn_800AE1D0(obj, "AnimationFramesLedgeRightEnd", 0);
                    if (range) {
                        fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.0f);
                        p->step = 7;
                    }
                }
                p->step = 7;
            }
        }
        break;
    }
    case 7:
        if (!fn_800B3AC8(obj->anim)) {
            range = fn_800AE1D0(obj, "AnimationFramesLedgeHang", 0);
            fn_800B39CC(obj->anim, 2, range->first, range->last, range->speed, 0.0f);
            p->step = 0;
        }
        break;
    case 8: {
        float *hold;

        range = fn_800AE1D0(obj, "AnimationFramesLedgeButtGrab", 0);
        hold = (float *)fn_800AE1D0(obj, "LedgeButtGrabHoldFrame", 0);
        fn_800B39CC(obj->anim, 1, range->first, (int)*hold, range->speed, 0.2f);
        p->step = 9;
        break;
    }
    case 9:
        if (!fn_800B3AC8(obj->anim)) {
            if (lbl_8026BEAC->table[lbl_8026C194].x == 0.0f) {
                float *hold;

                range = fn_800AE1D0(obj, "AnimationFramesLedgeButtGrab", 0);
                hold = (float *)fn_800AE1D0(obj, "LedgeButtGrabHoldFrame", 0);
                fn_800B39CC(obj->anim, 1, (int)*hold, range->last, range->speed, 0.0f);
                p->step = 10;
            }
        }
        break;
    case 10:
        if (!fn_800B3AC8(obj->anim)) {
            range = fn_800AE1D0(obj, "AnimationFramesLedgehang", 0);
            fn_800B39CC(obj->anim, 1, range->first, range->last, range->speed, 0.2f);
            p->step = 0;
        }
        break;
    case 11:
        break;
    }
}
