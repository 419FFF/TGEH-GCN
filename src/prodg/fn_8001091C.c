#include "common.h"

typedef struct { float x, y, z; } Vec_1091C;
typedef struct { float r, g, b, a; } Color_1091C;

typedef struct {
    int flags;
    float rate[3];
    Vec_1091C dir;
    Vec_1091C dirRand;
    float velocity;
    float velocityRand;
    float life;
    float lifeRand;
    Color_1091C color[3];
    float startSize;
    float midSize;
    float endSize;
    float unk74;
    float unk78;
    float unk7C;
    float unk80;
} Emitter_1091C;

typedef struct { char unk0[0x100]; void *emitter; } Obj_1091C;

extern void *fn_80133F68(void *p, int value, unsigned int size);
extern float *fn_800AE1D0(Obj_1091C *obj, char *name, int flag);
extern void fn_8015BD74(void *emitter, Emitter_1091C *params);
extern void fn_80156948(void *emitter, int a, int b, unsigned int life, float time);

static inline void vecCopy(Vec_1091C *dst, float *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

static inline void colorSet(Color_1091C *c, float r, float g, float b, float a)
{
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void fn_8001091C(Obj_1091C *obj)
{
    Emitter_1091C params;
    float life;

    fn_80133F68(&params, 0, sizeof(params));
    life = *fn_800AE1D0(obj, "emitterlife", 0);
    params.rate[0] = params.rate[1] = params.rate[2] = *fn_800AE1D0(obj, "createrate", 0);
    vecCopy(&params.dir, fn_800AE1D0(obj, "InitialDirection", 0));
    vecCopy(&params.dirRand, fn_800AE1D0(obj, "InitialDirectionRand", 0));
    params.velocity = *fn_800AE1D0(obj, "InitialVelocity", 0);
    params.velocityRand = *fn_800AE1D0(obj, "InitialVelocityRand", 0);
    params.life = *fn_800AE1D0(obj, "Life", 0);
    params.lifeRand = *fn_800AE1D0(obj, "LifeRand", 0);
    colorSet(&params.color[0], 1.0f, 1.0f, 1.0f, 1.0f);
    colorSet(&params.color[1], 1.0f, 1.0f, 1.0f, 1.0f);
    colorSet(&params.color[2], 1.0f, 1.0f, 1.0f, 1.0f);
    params.color[0].a = *fn_800AE1D0(obj, "StartFade", 0);
    params.color[1].a = *fn_800AE1D0(obj, "MidFade", 0);
    params.color[2].a = *fn_800AE1D0(obj, "EndFade", 0);
    params.startSize = *fn_800AE1D0(obj, "StartSize", 0);
    params.midSize = *fn_800AE1D0(obj, "MidSize", 0);
    params.endSize = *fn_800AE1D0(obj, "EndSize", 0);
    params.unk74 = 0.0f;
    params.unk78 = 0.0f;
    params.unk7C = 1.0f;
    params.unk80 = 1.0f;
    fn_8015BD74(obj->emitter, &params);
    if (life == 0.0f)
        fn_80156948(obj->emitter, 1, 0, 1, 0.0f);
    else
        fn_80156948(obj->emitter, 1, 0, (unsigned int)life, 0.0f);
}
