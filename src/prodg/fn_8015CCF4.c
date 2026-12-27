#include "common.h"

typedef struct { f32 x, y, z; } Vec_15CCF4;
typedef struct { f32 m[4][4]; } Mtx_15CCF4;
typedef struct {
    Vec_15CCF4 pos;
    u8 padC[0x14];
    f32 size;
    f32 size2;
    u8 pad28[8];
    Vec_15CCF4 vel;
    f32 r, g, b, a;
    f32 age;
    f32 lifetime;
    u8 pad54[4];
} Particle_15CCF4;
typedef struct {
    u32 type;
    Vec_15CCF4 dir;
    f32 strength;
    Vec_15CCF4 pos;
    s32 transformed;
    Vec_15CCF4 worldPos;
} Force_15CCF4;
typedef struct {
    u8 pad0[0x14];
    u32 flags;
    f32 rRate, gRate, bRate, aRate;
    f32 sizeRate;
    f32 size2Rate;
    f32 mass;
    Force_15CCF4 forces[4];
    u8 padF4[8];
    s32 bounce;
    f32 floorOffset;
    f32 bounceRate;
} Emitter_15CCF4;

extern void fn_8016FFF0(void *, Mtx_15CCF4 *);
extern void fn_80185D18(Vec_15CCF4 *, f32 *);
extern void fn_80186174(Vec_15CCF4 *);
extern void fn_80186FB0(Vec_15CCF4 *, Vec_15CCF4 *, Mtx_15CCF4 *);

/* scales v so that its largest component is 1; `m` is the caller's work variable */
#define NORMALIZE_MAX_15CCF4(v, m)                   \
    {                                                \
        Vec_15CCF4 a;                                \
                                                     \
        a.x = (v).x > 0.0f ? (v).x : -(v).x;         \
        a.y = (v).y > 0.0f ? (v).y : -(v).y;         \
        a.z = (v).z > 0.0f ? (v).z : -(v).z;         \
        if (a.x > a.y && a.x > a.z) {                \
            (m) = 1.0f / a.x;                        \
        } else if (a.y > a.x && a.y > a.z) {         \
            (m) = 1.0f / a.y;                        \
        } else {                                     \
            (m) = 1.0f / a.z;                        \
        }                                            \
        (v).x *= (m);                                \
        (v).y *= (m);                                \
        (v).z *= (m);                                \
    }

s32 fn_8015CCF4(Particle_15CCF4 *p, s32 count, f32 dt, Emitter_15CCF4 *e, void *model)
{
    if (count) {
        f32 ax, ay, az;
        s32 numPoint;
        s32 numLocal;
        f32 floor;
        s32 i;
        s32 j;

        az = ax = ay = 0.0f;
        numPoint = 0;
        numLocal = 0;
        for (j = 0; j < 4; j++) {
            switch (e->forces[j].type) {
            case 1:
                ax += e->forces[j].dir.x * dt;
                ay += e->forces[j].dir.y * dt;
                az += e->forces[j].dir.z * dt;
                break;
            case 2:
            case 3:
                numPoint++;
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                numLocal++;
                break;
            }
        }
        if (e->bounce) {
            {
                Mtx_15CCF4 mtx;

                fn_8016FFF0(model, &mtx);
                floor = mtx.m[3][1];
            }
        }
        for (i = count - 1; i >= 0; i--, p++) {
            if (p->size == 0.0f) {
                continue;
            }
            if (p->lifetime != 0.0f) {
                p->age += dt;
                if (p->age > p->lifetime) {
                    p->size = 0.0f;
                    continue;
                }
            }
            if (e->flags & 0x20) {
                p->size += e->sizeRate * dt;
                p->size2 += e->size2Rate * dt;
                if (p->size < 0.0f) {
                    p->size = 0.0f;
                }
                if (p->size2 < 0.0f) {
                    p->size = 0.0f;
                }
            }
            if (e->flags & 0x10) {
                p->r += e->rRate * dt;
                p->g += e->gRate * dt;
                p->b += e->bRate * dt;
                p->a += e->aRate * dt;
                switch (e->flags & 0xF) {
                case 0:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 1:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 2:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 3:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 4:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 5:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 6:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 7:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a < 0.0f) p->size = 0.0f;
                    break;
                case 8:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 9:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 10:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 11:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b < 0.0f) p->b = 0.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 12:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 13:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g < 0.0f) p->g = 0.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 14:
                    if (p->r < 0.0f) p->r = 0.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                case 15:
                    if (p->r > 1.0f) p->r = 1.0f;
                    if (p->g > 1.0f) p->g = 1.0f;
                    if (p->b > 1.0f) p->b = 1.0f;
                    if (p->a > 1.0f) p->a = 1.0f;
                    break;
                }
            }
            p->vel.x += ax;
            p->vel.y += ay;
            p->vel.z += az;
            if (numPoint || numLocal) {
                for (j = 0; j < 4; j++) {
                    if (e->forces[j].type == 2 || e->forces[j].type == 3) {
                        Vec_15CCF4 d;
                        f32 dist;

                        d.x = e->forces[j].pos.x - p->pos.x;
                        d.y = e->forces[j].pos.y - p->pos.y;
                        d.z = e->forces[j].pos.z - p->pos.z;
                        dist = d.x * d.x + d.y * d.y + d.z * d.z;
                        if (dist != 0.0f) {
                            f32 s = e->mass * e->forces[j].strength * dt / dist;

                            if (e->forces[j].type == 3) {
                                NORMALIZE_MAX_15CCF4(d, dist);
                            } else {
                                fn_80186174(&d);
                            }
                            p->vel.x += s * d.x;
                            p->vel.y += s * d.y;
                            p->vel.z += s * d.z;
                        }
                    } else if (e->forces[j].type >= 4 && e->forces[j].type <= 7) {
                        Vec_15CCF4 d;
                        f32 dist;

                        if (e->forces[j].type == 6 || e->forces[j].type == 7 || !e->forces[j].transformed) {
                            Mtx_15CCF4 mtx;

                            fn_8016FFF0(model, &mtx);
                            fn_80186FB0(&e->forces[j].worldPos, &e->forces[j].pos, &mtx);
                            fn_80185D18(&e->forces[j].worldPos, mtx.m[3]);
                            e->forces[j].transformed = 1;
                        }
                        d.x = e->forces[j].worldPos.x - p->pos.x;
                        d.y = e->forces[j].worldPos.y - p->pos.y;
                        d.z = e->forces[j].worldPos.z - p->pos.z;
                        dist = d.x * d.x + d.y * d.y + d.z * d.z;
                        if (dist != 0.0f) {
                            f32 s = e->mass * e->forces[j].strength * dt / dist;

                            if (e->forces[j].type == 5 || e->forces[j].type == 7) {
                                NORMALIZE_MAX_15CCF4(d, dist);
                            } else {
                                fn_80186174(&d);
                            }
                            p->vel.x += s * d.x;
                            p->vel.y += s * d.y;
                            p->vel.z += s * d.z;
                        }
                    }
                }
            }
            if (e->bounce && p->pos.y < e->floorOffset + floor && p->vel.y < 0.0f) {
                p->vel.x *= e->bounceRate;
                p->vel.y = -p->vel.y * e->bounceRate;
                p->vel.z *= e->bounceRate;
            }
            p->pos.x += p->vel.x * dt;
            p->pos.y += p->vel.y * dt;
            p->pos.z += p->vel.z * dt;
        }
    }
    return 0;
}
