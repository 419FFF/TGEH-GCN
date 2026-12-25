#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec_8018E354;

typedef struct {
    u8 unk0[0x18];
    f32 unk18;
} Group_8018E354;

typedef struct {
    u8 unk0[0xC];
    u32 flags;
    u8 unk10[8];
    s32 is3d;
    u8 unk1C[4];
    s32 unk20;
    Vec_8018E354 pos;
    u8 unk34[0x10];
    Vec_8018E354 vel;
    f32 minDist;
    f32 maxDist;
    u8 unk5C[8];
    u32 pitch;
    f32 volume;
    f32 pan;
    f32 doppler;
    s32 playing;
    s32 paused;
    Group_8018E354 *group;
    u8 unk80[0xC];
    void *voice;
} Sound_8018E354;

extern void fn_80185E34(Vec_8018E354 *, Vec_8018E354 *, Vec_8018E354 *);
extern f32 fn_80186070(Vec_8018E354 *);
extern void fn_80186174(Vec_8018E354 *);
extern f32 fn_80185FEC(Vec_8018E354 *, Vec_8018E354 *);
extern void fn_8018DE2C(Sound_8018E354 *, f32);
extern void fn_8018DEBC(Sound_8018E354 *, f32);
extern void fn_8018DF5C(Sound_8018E354 *, s32);
extern void fn_8018E2C8(Sound_8018E354 *);
extern void fn_801AF624(void *, f32);
extern void fn_801B1700(void *, s32);
extern void fn_801B1728(void *, s32);

extern Vec_8018E354 lbl_80242E24;
extern Vec_8018E354 lbl_80242E14;
extern Vec_8018E354 lbl_80242DF4;
extern Vec_8018E354 lbl_80242E34;
extern f32 lbl_80242DE8[];
extern f32 lbl_80242E94[];

static inline void setVolume_8018E354(Sound_8018E354 *snd, f32 volume) {
    if (snd->group) {
        volume *= snd->group->unk18;
    }
    fn_8018DE2C(snd, volume);
}

void fn_8018E354(Sound_8018E354 *snd) {
    Vec_8018E354 dir;
    Vec_8018E354 rel;
    f32 dist;
    f32 volume;
    f32 pan;
    f32 pitch;
    f32 angle;

    if (snd->is3d) {
        fn_80185E34(&dir, &snd->pos, &lbl_80242E24);
        dist = fn_80186070(&dir);
        if (dist >= snd->maxDist) {
            if (snd->playing && snd->unk20) {
                fn_801B1700(snd->voice, -0x3C0);
                fn_8018E2C8(snd);
            }
        } else {
            if (!snd->playing) {
                fn_8018DF5C(snd, snd->unk20);
                if (!snd->voice) {
                    return;
                }
            }
            if (dist <= snd->minDist) {
                volume = 1.0f;
            } else {
                volume = 1.0f - (dist - snd->minDist) / (snd->maxDist - snd->minDist);
            }
            if (dist <= 1.0f) {
                volume = 1.0f;
                pan = 0.0f;
            } else {
                fn_80186174(&dir);
                volume *= (fn_80185FEC(&lbl_80242E14, &dir) + 1.0f) * 0.25f + 0.5f;
                angle = (fn_80185FEC(&lbl_80242DF4, &dir) + 1.0f) * 1024.0f;
                pan = lbl_80242E94[(u32)angle];
                pan = 1.0f - pan * 2.0f;
            }
            if (snd->group) {
                volume *= snd->group->unk18;
            }
            fn_8018DE2C(snd, volume * snd->volume);
            fn_8018DEBC(snd, pan);
            if (snd->doppler != 0.0f) {
                fn_80185E34(&rel, &lbl_80242E34, &snd->vel);
                pitch = (700.0f - fn_80185FEC(&rel, &dir) * lbl_80242DE8[0] * snd->doppler) / 700.0f;
            } else {
                pitch = 1.0f;
            }
            if ((snd->flags & 0x20) || pitch != 1.0f) {
                fn_801AF624(snd->voice, (f32)snd->pitch * pitch / 32000.0f);
            }
            if (snd->flags & 0x800) {
                if (snd->paused) {
                    fn_801B1728(snd->voice, 0);
                } else {
                    fn_801B1728(snd->voice, -0x3C0);
                }
            }
        }
    } else {
        if (snd->flags) {
            if (!snd->playing) {
                fn_8018DF5C(snd, snd->unk20);
                if (!snd->voice) {
                    return;
                }
            }
            if (snd->flags & 0x40) {
                setVolume_8018E354(snd, snd->volume);
            }
            if (snd->flags & 0x20) {
                fn_801AF624(snd->voice, (f32)snd->pitch / 32000.0f);
            }
            if (snd->flags & 0x80) {
                fn_8018DEBC(snd, snd->pan);
            }
            if (snd->flags & 0x800) {
                if (snd->paused) {
                    fn_801B1728(snd->voice, 0);
                } else {
                    fn_801B1728(snd->voice, -0x3C0);
                }
            }
        }
        snd->flags = 0;
    }
}
