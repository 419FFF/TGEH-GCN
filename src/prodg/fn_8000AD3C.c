#include "common.h"

typedef struct { char pad0[0xC]; char *name; char pad10[3]; u8 type; } Entry_8000AD3C;

extern Entry_8000AD3C **lbl_8026A358;
extern s32 lbl_8026A35C;
extern s32 lbl_8026A360;
extern u32 lbl_8026A738;
extern Entry_8000AD3C *lbl_8020AE00[];

void fn_8000AD3C(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct {
        s32 state;
        void *standFrames;
        s32 inflate;
        s32 vulnerable;
        s32 hitBack;
        void *health;
        Vec3 seen;
        char pad24[4];
        f32 timer;
        f32 angle;
        char pad30[0x18];
        u8 damage;
        char pad49[0xB];
    } Data;
    typedef struct { char pad0[0x54]; Vec3 pos; } Point;
    inline void VecCopy(Vec3 *d, Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    inline void VecSet(Vec3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
    Data *fn_80169720(int, int, int);
    void *fn_800AE1D0(char *, const char *, int);
    Point *fn_800AE764(char *, const char *);
    void fn_8003ED70(char *);
    s32 fn_800B2E24(char *, const char *);
    void fn_80183C18(const char *);
    void fn_8016FFF0(void *, f32 *);
    f32 fn_800419FC(f32, f32);
    Entry_8000AD3C **fn_80169B28(Entry_8000AD3C **, int, int, int);
    int fn_801763C4(const char *, const char *, int);
    void fn_801BBBA0(const char *, ...);
    Data *data;
    Point *point;
    Vec3 *vec;
    f32 *damage;
    f32 mtx[16];
    u32 i;

    data = fn_80169720(sizeof(Data), 1, 1);
    *(Data **)(obj + 0x100) = data;
    data->standFrames = fn_800AE1D0(obj, "animationframesstand", 0);
    point = fn_800AE764(obj, "seenheardattack");
    if (point) {
        VecCopy(&data->seen, &point->pos);
    } else {
        VecSet(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = fn_800AE1D0(obj, "SeenHeardAttack", 0);
    if (vec) {
        VecCopy(&data->seen, vec);
    }
    damage = fn_800AE1D0(obj, "AttackDamage", 0);
    if (damage) {
        data->damage = (int)*damage;
    } else {
        data->damage = 1;
    }
    data->timer = 0.0f;
    fn_8016FFF0(*(void **)(obj + 0x2C), mtx);
    data->angle = fn_800419FC(mtx[8], mtx[10]);
    fn_8003ED70(obj);
    data->inflate = fn_800B2E24(obj, "inflate-deflate");
    data->hitBack = fn_800B2E24(obj, "hitbackdeath");
    data->vulnerable = fn_800B2E24(obj, "vulnerable");
    fn_80183C18("");
    if (!lbl_8026A358) {
        for (i = 0; i < lbl_8026A738; i++) {
            if (lbl_8020AE00[i] && lbl_8020AE00[i]->type == 0x4C &&
                !fn_801763C4(lbl_8020AE00[i]->name, "spike", 5)) {
                lbl_8026A358 = fn_80169B28(lbl_8026A358, (lbl_8026A35C + 1) * 4, 1, 1);
                lbl_8026A358[lbl_8026A35C] = lbl_8020AE00[i];
                lbl_8026A35C++;
            }
        }
        fn_801BBBA0("Found %d spikes", lbl_8026A35C);
    }
    lbl_8026A360++;
    data->health = fn_800AE1D0(obj, "CurrentHealth", 2);
}
