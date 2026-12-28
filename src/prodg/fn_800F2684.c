#include "common.h"

typedef struct VecF2684
{
  f32 x;
  f32 y;
  f32 z;
} VecF2684;
typedef struct AnimF2684
{
  u8 pad0[0x30];
  VecF2684 pos;
} AnimF2684;
typedef struct SizeF2684
{
  u32 unk0;
  u32 frames;
} SizeF2684;
typedef struct StateF2684
{
  s32 unk0;
  char *unk4;
  AnimF2684 anim;
  u8 pad44[0x44];
  SizeF2684 *unk88;
  VecF2684 target;
  s32 state;
  u8 pad9C[4];
  s32 unkA0;
  u8 animB[0x90];
  s32 unk134;
} StateF2684;
extern StateF2684 lbl_8021D5E8;
extern f32 fn_80185EC4(VecF2684 *, VecF2684 *);
extern f32 fn_800B3A64(void *);
extern s32 fn_800F06A4(StateF2684 *, const char *, s32, f32, f32, f32);
extern void fn_800F08A8(StateF2684 *, const char *, s32);
extern void fn_801878C8(AnimF2684 *, f32, f32, f32);
extern void fn_800F329C(VecF2684 *, VecF2684 *, f32);
extern void fn_800F0A98(void *, s32);
extern void fn_8016FEC0(s32);
extern s32 fn_800F2958(void);

inline static void CopyF2684(VecF2684 *d, VecF2684 *s)
{
  d->x = s->x;
  d->y = s->y;
  d->z = s->z;
}

inline static void SetF2684(VecF2684 *v, f32 x, f32 y, f32 z)
{
  v->x = x;
  v->y = y;
  v->z = z;
}

void fn_800F2684(void)
{
  VecF2684 v;
  VecF2684 dir;
  StateF2684 *s = &lbl_8021D5E8;
  AnimF2684 *anim;
  s32 done;
  f32 dist;

  CopyF2684(&v, &s->anim.pos);
  anim = &s->anim;
  done = 0;
  dist = fn_80185EC4(&v, &s->target);
  if (dist < 3.0f)
  {
    dist = 0.0f;
  }
  switch (s->state)
  {
  case 0x1A:
    fn_800F08A8(s, "AnimationFramesStand", 2);
    break;
  case 0x1B:
    fn_800F08A8(s, "AnimationFramesWorry", 2);
    break;
  case 0x1C:
    fn_800F08A8(s, "AnimationFramesWalk2Cart", 1);
    s->state = 0x1D;
    break;
  case 0x1D:
    if (fn_800B3A64(s->unk4 + 0x64) >= s->unk88->frames)
    {
      fn_800F06A4(s, "AnimationFramesPushPulley", 1, 0.1f, 6.0f, 0.0f);
      fn_801878C8(anim, 0.0f, 1.5707964f, 0.0f);
      SetF2684(&dir, 0.0f, 0.0f, -170.0f);
      fn_800F329C(&s->anim.pos, &dir, 1.5707964f);
      fn_800F0A98(anim, (s32)s->unk4);
      fn_8016FEC0(lbl_8021D5E8.unk0);
      s->state = 0x1F;
      CopyF2684(&v, &s->anim.pos);
    }
    break;
  case 0x1F:
    if (fn_800F2958())
    {
      s->state = 0x20;
      s->unk134 = 0x17;
    }
    SetF2684(&dir, 0.0f, 0.0f, -170.0f);
    fn_800F329C(&v, &dir, 1.5707964f);
    done = fn_800F06A4(s, "AnimationFramesPushPulley", 1, dist, 6.0f, 0.2f);
    break;
  case 0x20:
    break;
  }
  if (done)
  {
    CopyF2684(&s->target, &v);
  }
  CopyF2684(&anim->pos, &v);
  fn_800F0A98(&lbl_8021D5E8.anim, (s32)lbl_8021D5E8.unk4);
  fn_800F0A98(lbl_8021D5E8.animB, lbl_8021D5E8.unkA0);
}
