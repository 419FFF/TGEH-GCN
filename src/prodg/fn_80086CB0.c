#include "common.h"

typedef struct {
    f32 x, y, z;
    u8 r, g, b, a;
    f32 u0, v0, u1, v1;
    f32 w, h;
    s32 frame;
    s32 pad;
} Part;
typedef struct {
    u8 pad0[0x2C];
    s32 *anim;
    u8 pad30[0x144 - 0x30];
    Part *parts;
} Obj;
typedef struct {
    f32 x, y, z;
    f32 size;
    f32 life;
    u8 pad[0x18];
} Vel;
typedef struct {
    Obj *obj[2];
    Vel vel[16];
    f32 time;
    f32 rate;
} Burst;
typedef struct {
    void *unk0;
} Scene;
typedef struct {
    u8 pad[0x2C];
    Scene *scene;
} Sub;
typedef struct {
    u8 pad[0x2C];
    Sub *sub;
} Game;
extern Burst lbl_801FE0E4[];
extern u32 lbl_8026A70C;
extern Game *lbl_8026BE9C;
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern f32 fn_80185B2C(void);
extern s32 fn_80185B68(void);
extern void fn_8016EFA4(Obj *, s32);
extern void fn_8016F350(void *, Obj *, s32);
extern void fn_8009D064(f32 *, f32 *, u32, s32, f32, f32);

/* The per-particle step of fn_80086948, the function before this one. */
static inline f32 burstFade(f32 t)
{
    f32 fade;

    if (t == 0.0f) {
        return t;
    }
    if (t <= 1.0f) {
        fade = 1.0f - t;
        fade = 1.0f - fade * fade;
    } else {
        fade = (t - 1.0f) + 1.0f;
    }
    return fade;
}

static inline void burstStep(Part *head, Part *tail, Vel *spark, f32 t)
{
    f32 fade = burstFade(t);
    f32 blend;
    f32 d;

    if (fade < 0.4f) {
        blend = fade / 0.4f;
        head->r = (u8)((1.0f - blend) * 55.0f);
        head->g = (u8)((1.0f - blend) * 155.0f + blend * 100.0f);
        head->b = (u8)((1.0f - blend) * 255.0f + blend * 200.0f);
    } else {
        spark->x *= 0.9f;
        spark->y *= 0.9f;
        spark->z *= 0.9f;
        d = fade - 0.4f;
        blend = 1.0f - d / 0.6f;
        head->g = (u8)(blend * 100.0f);
        head->b = (u8)(blend * 200.0f);
        tail->a = (u8)(d * d * 155.0f);
    }
    if (t >= 2.0f) {
        tail->a = 0;
    }
}

static inline void uv(Part *part)
{
    switch (fn_80185B68() & 4) {
    case 0:
        part->u0 = 0.0f;
        part->v0 = 0.0f;
        part->u1 = 0.5f;
        part->v1 = 0.5f;
        break;
    case 1:
        part->u0 = 0.5f;
        part->v0 = 0.0f;
        part->u1 = 1.0f;
        part->v1 = 0.5f;
        break;
    case 2:
        part->u0 = 0.0f;
        part->v0 = 0.5f;
        part->u1 = 0.5f;
        part->v1 = 1.0f;
        break;
    case 3:
        part->u0 = 0.5f;
        part->v0 = 0.5f;
        part->u1 = 1.0f;
        part->v1 = 1.0f;
        break;
    }
}

void fn_80086CB0(f32 scale, f32 *pos)
{
    Burst *burst;
    int i;

    burst = 0;
    for (i = 0; i < 2; i++) {
        if (lbl_801FE0E4[i].time == 0.0f) {
            burst = &lbl_801FE0E4[i];
            break;
        }
    }
    if (burst != 0) {
        f32 radius = scale * 0.025f;
        Part *p = burst->obj[0]->parts;
        Part *q = burst->obj[1]->parts;
        Vel *v = burst->vel;

        for (i = 0; i < 16; i++, p++, v++, q++) {
            f32 t, phi, theta, x, y, z;

            q->r = 0;
            q->g = 0;
            q->b = 0;
            q->a = 0;
            uv(q);
            p->r = 0xFF;
            p->g = 0x9B;
            p->b = 0x37;
            p->a = 0xFF;
            t = (f32)i * 0.0625f;
            theta = t * 6.28318f;
            phi = t * 3.14159f;
            x = fn_80185758(phi) * fn_80185710(theta) * radius;
            z = fn_80185758(phi) * fn_80185758(theta) * radius;
            y = fn_80185710(phi) * radius;
            p->x = pos[0];
            p->y = pos[1];
            p->z = pos[2];
            v->x = fn_80185B2C() * x * 2.5f + x;
            v->y = fn_80185B2C() * y + y;
            v->z = fn_80185B2C() * z * 2.5f + z;
            p->frame = fn_80185B68() & 0x1F;
            v->size = p->h = p->w = fn_80185B2C() * radius + radius;
            v->life = scale * 0.3f + fn_80185B2C() * (scale * 0.7f);
            uv(p);
        }
        if (burst->obj[0]->anim != 0) {
            fn_8016EFA4(burst->obj[0], *burst->obj[0]->anim);
        }
        {
            void *scene = lbl_8026BE9C->sub->scene->unk0;

            fn_8016F350(scene, burst->obj[0], 8);
            if (burst->obj[1]->anim != 0) {
                fn_8016EFA4(burst->obj[1], *burst->obj[1]->anim);
            }
            fn_8016F350(scene, burst->obj[1], 8);
        }
        burst->time = 1.0f;
        burst->rate = 1.0f / (f32)lbl_8026A70C * 1.6f;
        {
            f32 color[4] = {0.0f, 1.0f, 0.0f, 1.0f};
            f32 at[4];

            at[0] = pos[0];
            at[1] = pos[1] + 10.0f;
            at[2] = pos[2];
            fn_8009D064(color, at, 0xFFFFF795, 1, scale * 1.5f, 0.4f);
        }
    }
}
