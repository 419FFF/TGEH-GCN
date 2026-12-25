#include "common.h"

typedef unsigned char u8_D9C8;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_D9C8;
typedef struct 
{
  u8_D9C8 r;
  u8_D9C8 g;
  u8_D9C8 b;
  u8_D9C8 a;
} Color_D9C8;
typedef struct 
{
  Vec_D9C8 pos;
  Color_D9C8 color;
  f32 unk10;
  f32 unk14;
  f32 unk18;
  f32 unk1C;
  f32 life;
  f32 unk24;
  int unk28;
  int unk2C;
  Vec_D9C8 vel;
  f32 b;
  f32 g;
  f32 r;
  f32 a;
  int unk4C;
  int unk50;
  int unk54;
} Particle_D9C8;
typedef struct 
{
  Vec_D9C8 pos;
  Color_D9C8 color;
  f32 unk10;
  f32 unk14;
  f32 unk18;
  f32 unk1C;
  f32 life;
  f32 unk24;
  int unk28;
  int unk2C;
} Vert_D9C8;
typedef struct 
{
  char pad0[0x144];
  char *verts;
  int stride;
} Model_D9C8;
typedef struct 
{
  f32 m[3][4];
  Vec_D9C8 pos;
} Mtx_D9C8;
struct Emitter_D9C8;
typedef struct 
{
  char pad0[0x2C];
  int unk2C;
  char pad30[0x110];
  void (*update)(struct Emitter_D9C8 *, Model_D9C8 *, Mtx_D9C8 *);
} Def_D9C8;
typedef enum 
{
  STATE_D9C8_0,
  STATE_D9C8_1,
  STATE_D9C8_2
} State_D9C8;
typedef struct Emitter_D9C8
{
  char pad0[0x4C];
  State_D9C8 state;
  Def_D9C8 *def;
  f32 age;
  f32 duration;
  char pad5C[0xEC];
  f32 rate;
  f32 interval;
  char pad150[0xC];
  unsigned int count;
  Particle_D9C8 *particles;
  int shared;
  f32 time;
  Vec_D9C8 lastPos;
  f32 timer;
} Emitter_D9C8;
extern int lbl_8026CB94;
extern int lbl_8026AECC;
extern f32 lbl_8026CBF8;
void fn_8015CCF4(Particle_D9C8 *, f32, unsigned int, f32 *, Model_D9C8 *);
void fn_8015D95C(Emitter_D9C8 *);
void fn_8015CB00(Particle_D9C8 *, int, f32 *);
int fn_80185C1C(f32);
u8_D9C8 fn_80185CCC(f32);
void fn_80186448(Vec_D9C8 *, Vec_D9C8 *, f32);
void fn_8018702C(Vec_D9C8 *, Mtx_D9C8 *);
inline static void VecCopy_D9C8(Vec_D9C8 *dst, Vec_D9C8 *src)
{
  dst->x = src->x;
  dst->y = src->y;
  dst->z = src->z;
}

int fn_8015D9C8(Emitter_D9C8 *em, Model_D9C8 *model, Mtx_D9C8 *mtx)
{
  f32 step = 0.0f;
  f32 dt;
  unsigned int i;
  if (lbl_8026CB94)
  {
    return 1;
  }
  if (em->time < 0.0f)
  {
    em->time = lbl_8026CBF8;
    if (em->state == STATE_D9C8_2)
    {
      em->state = STATE_D9C8_1;
    }
    VecCopy_D9C8(&em->lastPos, &mtx->pos);
    return 1;
  }
  if (!lbl_8026AECC)
  {
    if (em->def->update)
    {
      em->def->update(em, model, mtx);
    }
  }
  dt = lbl_8026CBF8 - em->time;
  em->time = lbl_8026CBF8;
  if (dt > 0.04f)
  {
    dt = 0.04f;
  }
  if (!lbl_8026AECC)
  {
    fn_8015CCF4(em->particles, dt, em->count, &em->age, model);
    switch (em->state)
    {
      case STATE_D9C8_0:
        break;

      case STATE_D9C8_1:
        if (em->rate <= 0.0f)
      {
        break;
      }
      {
        f32 t = em->timer;
        if (!(t > dt))
        {
          int n;
          f32 old;
          step = dt - t;
          n = fn_80185C1C(step * em->rate) + 1;
          old = em->timer;
          em->shared++;
          em->shared--;
          t = (n * em->interval) + old;
        }
        em->timer = t - dt;
      }
        break;

      case STATE_D9C8_2:
        em->state = STATE_D9C8_1;
        break;

    }

  }
  for (i = 0; i < em->count; i++)
  {
    Particle_D9C8 *p = &em->particles[i];
    Vert_D9C8 *v;
    Color_D9C8 *c;
    if (((!lbl_8026AECC) && (step > 0.0f)) && (em->particles[i].life == 0.0f))
    {
      f32 ratio = step / dt;
      Vec_D9C8 a;
      Vec_D9C8 b;
      fn_8015CB00(p, em->def->unk2C, &em->age);
      fn_8018702C(&p->vel, mtx);
      fn_8018702C(&p->pos, mtx);
      fn_80186448(&a, &em->lastPos, ratio);
      fn_80186448(&b, &mtx->pos, 1.0f - ratio);
      p->pos.x += a.x + b.x;
      p->pos.y += a.y + b.y;
      p->pos.z += a.z + b.z;
      fn_8015CCF4(p, step, 1, &em->age, model);
      step -= em->interval;
    }
    if (!em->shared)
    {
      v = (Vert_D9C8 *) (model->verts + (i * model->stride));
      if (p->life == 0.0f)
      {
        v->life = 0.0f;
      }
      else
      {
        v->life = p->life;
        c = &v->color;
        v->unk24 = p->unk24;
        VecCopy_D9C8(&v->pos, &p->pos);
        v->unk18 = p->unk18;
        v->unk1C = p->unk1C;
        v->unk10 = p->unk10;
        v->unk14 = p->unk14;
        c->r = fn_80185CCC(p->r * 255.0f);
        c->g = fn_80185CCC(p->g * 255.0f);
        c->b = fn_80185CCC(p->b * 255.0f);
        c->a = fn_80185CCC(p->a * 255.0f);
        v->unk2C = p->unk54;
      }
    }
    else
      if (p->life != 0.0f)
    {
      c = &p->color;
      c->r = fn_80185CCC(p->r * 255.0f);
      c->g = fn_80185CCC(p->g * 255.0f);
      c->b = fn_80185CCC(p->b * 255.0f);
      c->a = fn_80185CCC(p->a * 255.0f);
      v = (Vert_D9C8 *) (model->verts + (i * model->stride));
      v->unk2C = p->unk54;
    }
  }

  if (!lbl_8026AECC)
  {
    em->age += dt;
    if ((em->duration > 0.0f) && (em->age > em->duration))
    {
      fn_8015D95C(em);
    }
  }
  VecCopy_D9C8(&em->lastPos, &mtx->pos);
  return 1;
}
