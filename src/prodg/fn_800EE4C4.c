#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_EE4C4;
typedef struct { f32 m[4][4]; } Mtx_EE4C4;
typedef struct { s32 active; f32 time; } Slot_EE4C4;
typedef struct {
    void *obj;
    u8 pad4[0x88];
    Vec_EE4C4 pos;
    Vec_EE4C4 prevPos;
    Vec_EE4C4 vel;
    f32 timer;
    s32 state;
    s32 side;
    f32 z;
    s32 padCC;
    Slot_EE4C4 slot[4];
    u8 unkF0;
    u8 unkF1;
    u8 padF2[2];
} Ent_EE4C4;
typedef struct { u8 pad0[0xabc]; f32 unkABC; f32 unkAC0; } Cfg_EE4C4;

extern Ent_EE4C4 lbl_8021CE74[];
extern Cfg_EE4C4 lbl_8021CAB4;
extern void fn_8016FFF0(void *, Mtx_EE4C4 *);
extern int fn_800EE828(Ent_EE4C4 *);
extern f32 fn_800ABAC8(void);
extern u32 fn_800ABAA4(void);
extern void fn_80187210(Vec_EE4C4 *, Mtx_EE4C4 *);
extern void fn_80187334(Vec_EE4C4 *, Mtx_EE4C4 *);
extern void fn_80185D18(Vec_EE4C4 *, Vec_EE4C4 *);
extern u8 *fn_800ADFD8(const char *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_801700B4(void *, Mtx_EE4C4 **);
extern int fn_8016E520(void *, Vec_EE4C4 *, Vec_EE4C4 *, Vec_EE4C4 *, int, Mtx_EE4C4 *);
extern void fn_80185E58(Vec_EE4C4 *, Vec_EE4C4 *, f32 *);
extern void fn_80186318(Vec_EE4C4 *, Vec_EE4C4 *);
extern f32 fn_8018597C(f32, f32);
extern void fn_801878C8(Mtx_EE4C4 *, f32, f32, f32);
extern void fn_80187F24(Mtx_EE4C4 *);
extern void fn_8016FB30(void *, Mtx_EE4C4 *, int);
extern void fn_8016FEC0(void *);

void fn_800EE4C4(int index)
{
    Mtx_EE4C4 world;
    Mtx_EE4C4 mtx;
    Vec_EE4C4 cross;
    Vec_EE4C4 start;
    Vec_EE4C4 dir;
    Vec_EE4C4 hit;
    Mtx_EE4C4 *inverse;
    Ent_EE4C4 *e = &lbl_8021CE74[index];
    void *ground;
    f32 t;
    int i;

    inline void setPoint(Vec_EE4C4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
    inline void setVec3(Vec_EE4C4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
    inline void copyVec(Vec_EE4C4 *d, Vec_EE4C4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }

    fn_8016FFF0(*(void **)((u8 *)lbl_8021CE74 - 0x3b0), &world);
    fn_8016FFF0(e->obj, &mtx);
    if (fn_800EE828(e)) {
        if (fn_800ABAC8() < 0.5f) {
            e->side = 0;
            setPoint((Vec_EE4C4 *)mtx.m[3], 1200.0f, 0.0f, e->z, 1.0f);
            setPoint(&e->vel, -100.0f, 0.0f, 0.0f, 1.0f);
        } else {
            e->side = 1;
            setPoint((Vec_EE4C4 *)mtx.m[3], -1200.0f, 0.0f, e->z, 1.0f);
            setPoint(&e->vel, 100.0f, 0.0f, 0.0f, 1.0f);
        }
        fn_80187210((Vec_EE4C4 *)mtx.m[3], &world);
        start.x = mtx.m[3][0];
        start.z = mtx.m[3][2];
        start.y = mtx.m[3][1] + 1000.0f;
        setVec3(&dir, 0.0f, -6000.0f, 0.0f);
        fn_80185D18(&dir, &start);
        ground = fn_80170404(*(void **)(fn_800ADFD8("magnetroom") + 0x2c), "town", 0x18);
        fn_801700B4(ground, &inverse);
        fn_80187334(&start, inverse);
        fn_80187334(&dir, inverse);
        if (fn_8016E520(ground, &start, &dir, &hit, 0, 0)) {
            fn_80187210(&hit, inverse);
            mtx.m[3][0] = hit.x;
            mtx.m[3][1] = hit.y;
            mtx.m[3][2] = hit.z;
        }
        copyVec(&e->prevPos, (Vec_EE4C4 *)mtx.m[3]);
        copyVec(&e->pos, (Vec_EE4C4 *)mtx.m[3]);
        fn_80187210(&e->vel, &world);
        fn_80185E58(&cross, &e->vel, world.m[3]);
        fn_80186318(&e->vel, &cross);
        fn_801878C8(&mtx, 0.0f, fn_8018597C(cross.x, cross.z), 0.0f);
        fn_80187F24(&mtx);
        fn_8016FB30(e->obj, &mtx, 0);
        fn_8016FEC0(e->obj);
        t = lbl_8021CAB4.unkABC;
        for (i = 0; i < 4; i++) {
            e->slot[i].active = 1;
            e->slot[i].time = t;
            t += fn_800ABAC8() * lbl_8021CAB4.unkAC0;
        }
        for (i = 0; i < 20; i++) {
            int a = fn_800ABAA4() & 3;
            int b = fn_800ABAA4() & 3;
            f32 tmp = e->slot[a].time;
            e->slot[a].time = e->slot[b].time;
            e->slot[b].time = tmp;
        }
        *(s32 *)&e->pos.w = 0;
        e->unkF0 = 0;
        e->timer = fn_800ABAC8() * 5.0f + 9.0f;
        e->unkF1 = fn_800ABAA4() % 15;
        e->state = 1;
    }
}
