#include "common.h"

typedef struct Info80177E8C {
    char pad0[0x18];
    void *sound;
    char pad1C[0x13];
    unsigned char type;
    unsigned char loop;
} Info80177E8C;
typedef struct Entry80177E8C {
    char pad0[4];
    Info80177E8C *info;
    char pad8[0xA0];
    int pitch;
    int volume;
    short pan;
    char padB2[6];
    unsigned char flags;
    char padB9[3];
    void *voice;
    float gain;
    float fade;
} Entry80177E8C;
typedef struct Player80177E8C {
    char pad0[8];
    Entry80177E8C *entries;
    char padC[0xC];
    short count;
    char pad1A[0x126];
    int tempo;
    char pad144[0x18];
    float volume;
    char pad160[4];
    void *voices[32];
    float volumes[32];
    int time;
} Player80177E8C;

extern void *lbl_8026CC00;
extern int fn_80193E58(void *);
extern void fn_80177DA0(Player80177E8C *, Entry80177E8C *);
extern void fn_8017A39C(Player80177E8C *);
extern void *fn_8018DC60(void *, float);
extern void fn_8018DDD0(void *);
extern void fn_8018E7B0(void *, int);
extern void fn_8018E9DC(void *, float);
extern void fn_8018EA08(void *, int);
extern void fn_8018EA28(void *, float);
extern int fn_8018EA5C(void *);
extern void fn_8018EA64(void *, int);

void fn_80177E8C(Player80177E8C *p)
{
    int now;
    unsigned int i;
    void **voices;

    now = fn_80193E58(lbl_8026CC00);
    if (p->time == -1) {
        p->time = now;
    }
    voices = p->voices;
    goto check;
    for (;;) {
        p->time += 2500 / p->tempo;
        fn_8017A39C(p);
    check:
        if (p->time >= now) {
            break;
        }
        if (now - p->time > 1000) {
            p->time = now - 1000;
        }
        if (p->tempo == 0) {
            break;
        }
    }
    for (i = 0; i < (unsigned int)p->count; i++) {
        Entry80177E8C *e = &p->entries[i];

        if (e->flags & 1) {
            fn_80177DA0(p, e);
        }
        if ((e->flags & 2) && e->fade > 0.0f && p->volume > 0.0f) {
            if (e->info != 0 && e->info->sound != 0) {
                e->voice = fn_8018DC60(e->info->sound, 0.0f);
            } else {
                e->voice = 0;
            }
        }
        {
            void *h = e->voice;

            if (h != 0) {
                if (e->fade == 0.0f || p->volume == 0.0f) {
                    fn_80177DA0(p, e);
                } else {
                    float v = e->fade * (float)e->volume * p->volume / 255.0f;
                    e->gain = v;
                    fn_8018E9DC(h, v);
                    fn_8018EA08(h, e->pitch);
                    fn_8018EA28(h, (float)(e->pan - 0x80) * (1.0f / 128.0f));
                    if (e->flags & 2) {
                        fn_8018E9DC(h, e->gain * 0.5f);
                        if (e->info->type == 2) {
                            fn_8018E7B0(h, 1);
                        } else {
                            fn_8018E7B0(h, 0);
                        }
                        if (e->info->loop != 0) {
                            fn_8018EA64(h, 1);
                        } else {
                            fn_8018EA64(h, 0);
                        }
                    }
                }
            }
        }
        e->flags = 0;
    }
    for (i = 0; i < 32; i++) {
        if (voices[i] != 0) {
            if (fn_8018EA5C(voices[i]) == 0) {
                fn_8018DDD0(voices[i]);
                voices[i] = 0;
            } else if (p->volumes[i] < 0.004f) {
                fn_8018DDD0(voices[i]);
                voices[i] = 0;
            } else {
                float v = p->volumes[i] * 0.5f;
                p->volumes[i] = v;
                if (v < 0.0f) {
                    fn_8018E9DC(voices[i], 0.0f);
                } else {
                    fn_8018E9DC(voices[i], v);
                }
            }
        }
    }
}
