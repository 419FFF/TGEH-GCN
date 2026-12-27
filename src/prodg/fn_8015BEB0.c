#include "common.h"

typedef struct { float x, y, z; } Vec3;
typedef struct {
  char pad00[0x18];
  unsigned short start;
  unsigned short end;
  float unk1C;
} Anim;
typedef struct {
  char pad00[8];
  Anim *anim;
} Def;
typedef struct {
  int active;
  float born;
  float life;
  Vec3 vel;
} Slot;
typedef struct { float a, b, c; } Curve;
typedef struct {
  int unk0;
  Def *def;
  char pad08[0x44];
  int unk4C;
  int unk50;
  int ended;
  float last;
  float prev;
  Curve rate;
  Vec3 drift;
  Vec3 dir;
  Vec3 spread;
  float speed;
  float speedRange;
  float life;
  float lifeRange;
  Curve color[4];
  Curve size;
  float unkDC;
  float unkE0;
  float unkE4;
  float unkE8;
  Slot *slots;
} Emitter;
typedef struct {
  Vec3 pos;
  unsigned char color[4];
  float uv[4];
  float width;
  float height;
} Particle;
typedef struct {
  char pad00[0x140];
  unsigned int count;
  char *particles;
  int stride;
} System;
typedef struct {
  char pad00[0x30];
  Vec3 pos;
} Xform;
typedef struct { float r, g, b, a; } Color;
extern int fn_8015670C(Anim *);
extern float fn_801561A4(Anim *);
extern float lbl_8026CBF8;
extern unsigned char fn_80185CCC(float);
extern float fn_80185B2C(void);
extern void fn_80186174(Vec3 *);
extern void fn_801863D0(Vec3 *, float);
extern void fn_8018702C(Vec3 *, Xform *);

#define QUADRATIC(q, t) ((q).a * (t) * (t) + (q).b * (t) + (q).c)

int fn_8015BEB0(Emitter *e, System *sys, Xform *xf)
{
  Anim *anim = e->def->anim;
  float frame;
  float t;
  float dt;
  float rate;
  unsigned int i;
  Slot *s;
  if (!fn_8015670C(anim))
  {
    if (e->ended)
    {
      return 0;
    }
    e->ended = 1;
  }
  else
  {
    e->ended = 0;
  }
  if (anim->unk1C == 0.0f)
  {
    t = 0.0f;
    frame = lbl_8026CBF8;
  }
  else
  {
    float start;
    frame = fn_801561A4(anim);
    start = (unsigned int) anim->start;
    t = frame - start;
    t /= ((float) ((unsigned int) anim->end)) - start;
  }
  dt = frame - e->prev;
  if (!e->ended)
  {
    rate = QUADRATIC(e->rate, t) * (frame - e->last);
    if (rate > 0.0f)
    {
      e->last = frame;
    }
  }
  else
  {
    rate = 0.0f;
  }
  s = e->slots;
  for (i = 0; i < sys->count; i++, s++)
  {
    Particle *p = (Particle *) (sys->particles + (i * sys->stride));
    if (s->active)
    {
      if ((s->born + s->life) < frame)
      {
        s->active = 0;
        p->width = 0.0f;
      }
      else
      {
        Color col;
        t = (frame - s->born) / s->life;
        col.b = QUADRATIC(e->color[0], t);
        col.g = QUADRATIC(e->color[1], t);
        col.r = QUADRATIC(e->color[2], t);
        col.a = QUADRATIC(e->color[3], t);
        p->color[0] = fn_80185CCC(col.r * 255.0f);
        p->color[1] = fn_80185CCC(col.g * 255.0f);
        p->color[2] = fn_80185CCC(col.b * 255.0f);
        p->color[3] = fn_80185CCC(col.a * 255.0f);
        p->height = p->width = QUADRATIC(e->size, t);
        p->pos.x += s->vel.x * dt;
        p->pos.y += s->vel.y * dt;
        p->pos.z += s->vel.z * dt;
        e->ended = 0;
      }
    }
    if ((rate > 0.0f) && (!s->active))
    {
      if (e->unk4C == 1)
      {
        Vec3 *v;
        s->born = frame;
        v = &s->vel;
        s->active = 1;
        s->life = (e->lifeRange * fn_80185B2C()) + e->life;
        s->vel.x = ((fn_80185B2C() - 0.5f) * e->spread.x) + e->dir.x;
        s->vel.y = ((fn_80185B2C() - 0.5f) * e->spread.y) + e->dir.y;
        s->vel.z = ((fn_80185B2C() - 0.5f) * e->spread.z) + e->dir.z;
        fn_80186174(v);
        fn_801863D0(v, ((fn_80185B2C() - 0.5f) * e->speedRange) + e->speed);
        fn_8018702C(v, xf);
        {
          Vec3 *d = &p->pos;
          Vec3 *src = &xf->pos;
          d->x = src->x;
          d->y = src->y;
          d->z = src->z;
        }
        s->vel.x += e->drift.x;
        s->vel.y += e->drift.y;
        s->vel.z += e->drift.z;
        p->uv[0] = e->unkDC;
        p->uv[1] = e->unkE0;
        p->uv[2] = e->unkE4;
        p->uv[3] = e->unkE8;
      }
      rate -= 1.0f;
    }
  }

  e->prev = frame;
  return 1;
}
