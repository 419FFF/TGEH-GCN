#include "common.h"

typedef struct { f32 x, y, z; } Vec378C4;
typedef struct {
    s32 type;
    Vec378C4 move;
    f32 radius;
    u8 pad14[0x20];
    s32 hits;
    u8 pad38[0x4C];
    Vec378C4 normal;
    u8 pad90[0xA0];
    void *context;
    u8 pad134[4];
} Query378C4;
typedef struct {
    u32 start;
    u32 end;
    f32 rate;
} Anim378C4;
typedef struct {
    s32 mode;
    f32 mtx[8];
    Vec378C4 forward;
    u8 pad30[0x234];
    s32 animStart;
    s32 animLow;
    s32 animHigh;
    s32 animCycle;
    s32 animFall;
    s32 animGetUp;
    u8 pad27C[0xB4];
    s32 anim;
    s32 phase;
    s32 unk338;
    f32 lean;
} State378C4;
typedef struct {
    f32 value;
    u8 pad4[0xC];
    s16 pressed;
    u8 pad12[6];
} Axis378C4;
typedef struct {
    u8 pad0[0x10];
    Axis378C4 *axes;
} Pad378C4;

extern Vec378C4 lbl_801F0C58;
extern u8 lbl_801F1094[];
extern f32 lbl_8026A3D8;
extern f32 lbl_8026A3DC;
extern f32 lbl_8026A3E0;
extern f32 lbl_8026A710;
extern s32 lbl_8026B8EC;
extern s32 lbl_8026B900;
extern Pad378C4 *lbl_8026BEAC;
extern s32 lbl_8026C148;
extern s32 lbl_8026C174;

extern void *memset(void *, int, unsigned int);
extern void fn_8002322C(char *);
extern void fn_80023C8C(State378C4 *, char *, Vec378C4 *, s32, f32);
extern void fn_8006E56C(char *, f32 *, Query378C4 *);
extern Anim378C4 *fn_800AE1D0(char *, const char *, s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern f32 fn_800B348C(s32);
extern s32 fn_800B3568(s32);
extern void fn_800B7694(s32);
extern void fn_800B7920(f32);
extern void fn_801268BC(s32);
extern void *fn_80133F68(void *, s32, u32);
extern void fn_80183C18(const char *);
extern f32 fn_8018566C(f32);
extern f32 fn_80186070(Vec378C4 *);
extern void fn_801863D0(Vec378C4 *, f32);
extern void fn_80186448(Vec378C4 *, Vec378C4 *, f32);
extern void fn_80187090(Vec378C4 *, Vec378C4 *, f32 *);

static inline void copy378C4(Vec378C4 *d, Vec378C4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800378C4(char *obj, State378C4 *s)
{
    Vec378C4 velocity;

    memset(&velocity, 0, sizeof(velocity));
    switch (s->phase) {
    case 0: {
        Anim378C4 *anim = fn_800AE1D0(obj, "AnimationFramesLimboStart", 0);

        if (anim) {
            Vec378C4 to;

            s->anim = s->animStart;
            fn_800B31A8(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
            lbl_8026A3D8 = anim->rate;
            s->phase = 1;
            to.x = lbl_801F0C58.x;
            to.z = lbl_801F0C58.z;
            to.y = 31.0f;
            fn_80023C8C(s, obj + 0xF0, &to, 1, (f32)(anim->end - anim->start) / anim->rate);
        }
    }
        break;
    case 1: {
        {
            Query378C4 query;

            fn_80186448(&velocity, &s->forward, lbl_8026A710 * 270.0f / 36.0f * lbl_8026A3D8);
            fn_80133F68(&query, 0, sizeof(query));
            query.type = 0x19;
            copy378C4(&query.move, &velocity);
            query.move.y -= lbl_8026A710 * 200.0f;
            query.radius = 30.0f;
            query.context = lbl_801F1094;
            fn_8006E56C(obj, s->mtx, &query);
            if (query.hits & 2) {
                if (!fn_800B3568(s->animStart)) {
                    Anim378C4 *anim = fn_800AE1D0(obj, "AnimationFramesLimboCycle", 0);

                    if (anim) {
                        s->anim = s->animCycle;
                        fn_800B31A8(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                        fn_801268BC(2);
                        lbl_8026A3DC = anim->rate;
                        lbl_8026A3E0 = (f32)anim->end;
                        s->phase = 2;
                    }
                }
            } else {
                fn_801268BC(0);
                fn_8002322C(obj);
            }
        }
        break;
    }
    case 2: {
        Query378C4 query;
        Vec378C4 to;
        f32 time = fn_800B348C(s->anim);
        s32 found = 0;
        s32 i;

        for (i = 0; i != 7; i++) {
            f32 start = 0.0f;
            f32 end = lbl_8026A3E0 - 4.0f;

            if (time >= start && time <= end) {
                found = 1;
                break;
            }
        }
        if (found) {
            fn_80186448(&velocity, &s->forward, lbl_8026A710 * 270.0f / 36.0f * lbl_8026A3DC);
        }
        fn_80133F68(&query, 0, sizeof(query));
        query.type = 0x19;
        copy378C4(&query.move, &velocity);
        query.move.y -= lbl_8026A710 * 200.0f;
        query.radius = 30.0f;
        query.context = lbl_801F1094;
        fn_8006E56C(obj, s->mtx, &query);
        if (query.hits & 2) {
            if (query.hits & 0x40) {
                f32 length;

                fn_80187090(&to, &query.normal, s->mtx);
                to.y = 0.0f;
                length = fn_80186070(&to);
                if (length > 0.05f) {
                    fn_801863D0(&to, 1.0f / length);
                    if (to.z < -0.5f) {
                        Anim378C4 *anim;

                        s->anim = s->animFall;
                        anim = fn_800AE1D0(obj, "AnimationFramesLimboFall", 0);
                        fn_800B31A8(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
                        fn_801268BC(4);
                        s->phase = 4;
                        break;
                    }
                }
            }
            if (fn_8018566C(lbl_8026BEAC->axes[lbl_8026C148].value) >= 0.6f) {
                s->lean += lbl_8026A710 * -lbl_8026BEAC->axes[lbl_8026C148].value * 0.25f;
            } else {
                s->lean += lbl_8026A710 * 0.25f;
            }
            fn_800B7920(s->lean);
            if (s->lean >= 1.0f) {
                Anim378C4 *anim;

                s->anim = s->animFall;
                anim = fn_800AE1D0(obj, "AnimationFramesLimboFall", 0);
                if (anim) {
                    fn_800B31A8(s->anim, 1, anim->start, anim->end, anim->rate, 0.2f);
                    fn_801268BC(4);
                }
                s->phase = 4;
            } else if (s->lean > 0.8f) {
                if (lbl_8026B900 != 0) {
                    Anim378C4 *anim;

                    s->anim = s->animLow;
                    anim = fn_800AE1D0(obj, "AnimationFramesLimboLow", 0);
                    if (anim) {
                        fn_800B31A8(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                        fn_801268BC(3);
                    }
                    lbl_8026B900 = 0;
                    to.x = lbl_801F0C58.x;
                    to.z = lbl_801F0C58.z;
                    to.y = 22.0f;
                    fn_80023C8C(s, obj + 0xF0, &to, 1, 0.2f);
                }
            } else if (s->lean <= 0.0f) {
                s->phase = 3;
            } else if (s->lean <= 0.5f) {
                if (lbl_8026B900 != 2) {
                    Anim378C4 *anim;

                    s->anim = s->animHigh;
                    anim = fn_800AE1D0(obj, "AnimationFramesLimboHigh", 0);
                    if (anim) {
                        fn_800B31A8(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                        fn_801268BC(1);
                    }
                }
                lbl_8026B900 = 2;
                to.x = lbl_801F0C58.x;
                to.z = lbl_801F0C58.z;
                to.y = 35.0f;
                fn_80023C8C(s, obj + 0xF0, &to, 1, 0.2f);
            } else {
                if (lbl_8026B900 != 1) {
                    Anim378C4 *anim;

                    s->anim = s->animCycle;
                    anim = fn_800AE1D0(obj, "AnimationFramesLimboCycle", 0);
                    if (anim) {
                        fn_800B31A8(s->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                        fn_801268BC(2);
                    }
                }
                lbl_8026B900 = 1;
                to.x = lbl_801F0C58.x;
                to.z = lbl_801F0C58.z;
                to.y = 31.0f;
                fn_80023C8C(s, obj + 0xF0, &to, 1, 0.2f);
            }
            if (lbl_8026BEAC->axes[lbl_8026C174].pressed) {
                fn_801268BC(0);
                fn_8002322C(obj);
            }
        } else {
            fn_801268BC(0);
            fn_8002322C(obj);
        }
        break;
    }
    case 3:
        s->mode = 2;
        fn_800B7694(0);
        lbl_8026B8EC = 0;
        fn_801268BC(0);
        fn_80183C18("");
        break;
    case 4:
        if (!fn_800B3568(s->anim)) {
            Anim378C4 *anim;

            s->anim = s->animGetUp;
            anim = fn_800AE1D0(obj, "AnimationFramesLimboGetUp", 0);
            if (anim) {
                fn_800B31A8(s->anim, 1, anim->start, anim->end, anim->rate, 0.0f);
                s->phase = 5;
            }
        }
        break;
    case 5:
        if (!fn_800B3568(s->anim)) {
            fn_801268BC(0);
            fn_8002322C(obj);
        }
        break;
    }
}
