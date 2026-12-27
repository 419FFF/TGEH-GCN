#include "common.h"

typedef struct { float x, y, z; } EdVec97484;
typedef struct { float u, v; } EdUv97484;

typedef struct {
    int unk0;
    unsigned int color;
    EdVec97484 pos;
    EdUv97484 unk14;
    char unk1C[0x28 - 0x1C];
} EdParticle97484;

typedef struct {
    short unk0;
    short unk2;
    unsigned char unk4;
    char unk5[3];
    EdVec97484 pos;
    unsigned char r, g, b, a;
    EdParticle97484 *particles;
    int unk1C;
    char unk20[8];
} EdEmitter97484;

typedef struct {
    short particleCount;
    short emitterCount;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    float unk14;
    char unk18[4];
    EdEmitter97484 *emitters;
    int unk20;
    int unk24;
    char unk28[8];
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
} EdEffect97484;

typedef struct {
    int particleCount;
    float unk4;
    unsigned char color0[4];
    unsigned char color1[4];
    float unk10;
    float unk14;
    int emitterCount;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
} EdEffectDef97484;

typedef struct EdNode97484 {
    EdEffect97484 *effect;
    struct EdNode97484 *next;
} EdNode97484;

extern EdNode97484 *lbl_8026A658;
extern EdEffect97484 *fn_800973B0(int);
extern void *fn_80169720(int, int, int);
extern void *fn_80133F68(void *, int, int);
extern float fn_80185B2C(void);

static inline void setVec97484(EdVec97484 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void setUv97484(EdUv97484 *v, float x, float y)
{
    v->u = x;
    v->v = y;
}

static inline float lerp97484(float a, float b, float t)
{
    return a * t + b * (1.0f - t);
}

EdEffect97484 *fn_80097484(EdEffectDef97484 *def)
{
    EdEffect97484 *effect;
    EdEmitter97484 *e;
    EdParticle97484 *p;
    EdNode97484 *node;
    float t;
    float zero;
    int i;
    int j;

    effect = fn_800973B0(def->unk34);
    effect->emitters = fn_80169720(def->emitterCount * 0x28, 1, 1);
    fn_80133F68(effect->emitters, 0, def->emitterCount * 0x28);
    effect->emitterCount = def->emitterCount;
    zero = 0.0f;
    for (i = 0; i < effect->emitterCount; i++) {
        effect->particleCount = def->particleCount;
        e = &effect->emitters[i];
        e->particles = fn_80169720(effect->particleCount * 0x28, 1, 1);
        e->unk4 = 0;
        e->unk0 = 0;
        if (e->particles != 0) {
            setVec97484(&e->pos, zero, zero, zero);
            for (j = 0, p = e->particles; j < effect->particleCount; j++, p++) {
                setVec97484(&p->pos, zero, zero, zero);
                setUv97484(&p->unk14, 0.0f, 0.0f);
                p->unk0 = 0;
            }
            t = fn_80185B2C();
            e->r = (int)lerp97484(def->color0[1], def->color1[1], t);
            e->g = (int)lerp97484(def->color0[2], def->color1[2], t);
            e->b = (int)lerp97484(def->color0[3], def->color1[3], t);
            for (j = 0, p = e->particles; j < effect->particleCount; j++, p++) {
                p->color = (e->r << 16) + (e->g << 8) + e->b + 0xFF000000;
            }
            e->unk1C = 0;
        }
    }
    effect->unk30 = def->unk24;
    effect->unk4 = def->unk4;
    effect->unk20 = def->unk20;
    effect->unk34 = def->unk28;
    effect->unk8 = def->unk10;
    effect->unk38 = def->unk2C;
    effect->unk3C = def->unk30;
    effect->unk14 = def->unk14;
    effect->unk24 = def->unk1C;
    effect->unkC = 0.0f;
    effect->unk10 = 0.0f;
    if (lbl_8026A658 == 0) {
        node = fn_80169720(8, 1, 1);
        lbl_8026A658 = node;
        node->next = 0;
    } else {
        node = fn_80169720(8, 1, 1);
        node->next = lbl_8026A658;
        lbl_8026A658 = node;
    }
    lbl_8026A658->effect = effect;
    return effect;
}
