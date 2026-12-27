#include "common.h"

typedef struct Voices80177DA0 {
    char pad0[0x164];
    int sound[32];
    float volume[32];
} Voices80177DA0;

typedef struct Source80177DA0 {
    char pad0[0xBC];
    int sound;
    float volume;
} Source80177DA0;

extern void fn_8018E8A4(int);
extern void fn_8018DDD0(int);
extern void fn_8018E9DC(int, float);

void fn_80177DA0(Voices80177DA0 *v, Source80177DA0 *s)
{
    if (s->sound) {
        float quietest = 100.0f;
        int victim;
        unsigned int i;

        for (i = 0; i < 32; i++) {
            if (!v->sound[i]) {
                v->sound[i] = s->sound;
                v->volume[i] = s->volume;
                break;
            }
            if (quietest > v->volume[i]) {
                quietest = v->volume[i];
                victim = i;
            }
        }
        if (i >= 32) {
            fn_8018E8A4(v->sound[victim]);
            fn_8018DDD0(v->sound[victim]);
            v->sound[victim] = s->sound;
            v->volume[victim] = s->volume;
        }
        fn_8018E9DC(s->sound, s->volume);
        s->sound = 0;
    }
}
