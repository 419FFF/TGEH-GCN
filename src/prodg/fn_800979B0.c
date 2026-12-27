#include "common.h"

typedef struct Particle800979B0 {
    int active;
    int color;
    int unk8[3];
    f32 life;
    f32 decay;
    int unk1C;
    struct Particle800979B0 *next;
    struct Particle800979B0 *prev;
} Particle800979B0;

typedef struct Emitter800979B0 {
    s16 unk0;
    s16 count;
    int unk4[4];
    u8 r;
    u8 g;
    u8 b;
    u8 unk17;
    int unk18;
    Particle800979B0 *head;
    Particle800979B0 *tail;
    Particle800979B0 *mid;
} Emitter800979B0;

typedef struct Group800979B0 {
    s16 unk0;
    s16 count;
    int unk4[2];
    f32 time;
    f32 prevTime;
    int unk14[2];
    Emitter800979B0 *emitters;
    int fade;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int square;
} Group800979B0;

int fn_8018D138(f32, f32, f32, f32);

int fn_800979B0(Group800979B0 *group) {
    Particle800979B0 *prev;
    int i;

    group->prevTime = group->time;
    group->time -= 0.02f;
    for (i = 0; i < group->count; i++) {
        Emitter800979B0 *e = &group->emitters[i];
        Particle800979B0 *p;
        Particle800979B0 *head;
        int half;
        int n;

        prev = 0;
        p = e->head;
        head = p;
        half = e->count / 2;
        n = 0;
        e->tail = e->head;
        while (p) {
            f32 scale;

            p->life -= p->decay;
            if (group->square && p->life < 1.0f && p->life > 0.0f)
                p->life = p->life * p->life;
            if (p->life < 0.0f) {
                p->life = 0.0f;
                p->active = 0;
                e->count--;
                if (prev) {
                    prev->next = p->next;
                    if (p->next)
                        p->next->prev = prev;
                } else {
                    e->head = p->next;
                    if (e->head)
                        e->head->prev = 0;
                }
            } else {
                prev = p;
            }
            if (group->fade) {
                scale = p->life * 0.4f + 0.6f;
            } else {
                if (group->unk34)
                    scale = p->life;
                else
                    scale = p->life;
                if (scale > 1.0f)
                    scale = 1.0f;
            }
            p->color = fn_8018D138(e->r * scale * (1.0f / 255.0f), e->g * scale * (1.0f / 255.0f),
                                   e->b * scale * (1.0f / 255.0f), scale);
            if (p == p->next)
                p->next = 0;
            if (half == n)
                e->mid = p;
            p = p->next;
            n++;
            if (p == head) {
                p->next = 0;
                p = 0;
            }
        }
        if (prev)
            e->tail = prev;
    }
    if (!group->unk2C && group->unk24 && !prev) {
        group->unk2C = 1;
        group->unk28 = 1;
        return 0;
    }
    return 1;
}
