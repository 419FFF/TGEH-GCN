#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
} Vec2_40A20;
typedef struct 
{
  u8 pad0[0x5CC];
  s32 unk5CC;
  f32 unk5D0;
  f32 unk5D4;
  f32 unk5D8;
  f32 unk5DC;
  Vec2_40A20 unk5E0;
  s32 unk5E8;
  s32 unk5EC;
  f32 unk5F0;
  f32 unk5F4;
  f32 unk5F8;
  f32 unk5FC;
  f32 unk600;
  s32 unk604;
  s32 unk608;
} Obj40A20;
f32 fn_80186040(Vec2_40A20 *);
void fn_80186100(Vec2_40A20 *);
void fn_80040A20(Obj40A20 *o, f32 *pos, f32 a, f32 b, f32 c)
{
  Vec2_40A20 v;
  o->unk5D0 = -1.0f;
  o->unk5F8 = c;
  o->unk5F4 = b;
  o->unk5F0 = a;
  o->unk5FC = 0.5f;
  o->unk5CC = 0;
  o->unk600 = 0.0f;
  o->unk608 = 0;
  v.x = pos[0] - o->unk5D4;
  v.y = pos[2] - o->unk5DC;
  if (fn_80186040(&v) > 1.0f)
  {
    fn_80186100(&v);
    o->unk5E0.x = v.x;
    o->unk5E0.y = v.y;
    o->unk5E8 = 1;
  }
  else
  {
    o->unk5E0.x = (o->unk5E0.y = 0.0f);
    o->unk5E8 = 0;
  }
  o->unk5EC = 0;
}
