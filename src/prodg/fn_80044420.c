#include "common.h"

typedef struct { float x, y, z; } Vec_80044420;
typedef struct {
  int state;
  Vec_80044420 start;
  char pad10[0x24 - 0x10];
  float speed;
  char pad28[0x34 - 0x28];
  float *scale;
  char pad38[0x50 - 0x38];
  int unk50;
  int unk54;
  int unk58;
  char pad5C[0x84 - 0x5C];
  float unk84;
  float unk88;
  float unk8C;
  float unk90;
  char pad94[0x9C - 0x94];
  float unk9C;
  float unkA0;
  unsigned int unkA4;
  int unkA8;
} Patrol_80044420;
typedef struct { char pad0[0x30]; float unk30; } Actor_80044420;
typedef struct { int unk0; char pad4[0x330 - 4]; int unk330; } Player_80044420;
typedef struct { char pad0[0x100]; Player_80044420 *player; } Game_80044420;
extern Game_80044420 *lbl_8026BE9C;
extern int fn_80003E3C(Game_80044420 *);
extern void fn_800B31A8(int, int, int, int, float, float);
extern void fn_80044368(Patrol_80044420 *, Vec_80044420 *);
extern float fn_80043EB0(Vec_80044420 *, Vec_80044420 *);
int fn_80044420(Actor_80044420 *actor, Patrol_80044420 *s)
{
  Player_80044420 *player = lbl_8026BE9C->player;
  Vec_80044420 pos;
  float d;

  if (fn_80003E3C(lbl_8026BE9C))
    return 0;
  if (player->unk0 == 5 && player->unk330 <= 2) {
    fn_800B31A8(s->unk58, 1, 0, 0xFFFF, 24.0f, 0.1f);
    s->unkA8 = 0;
    s->state = 4;
    s->unk90 = 1000.0f;
    s->unkA4 = 0;
    s->unk9C = 40.0f;
    return 1;
  }
  fn_80044368(s, &pos);
  d = fn_80043EB0(&s->start, &pos);
  if (d < s->unk84) {
    if (s->unk84 - d >= actor->unk30 / s->speed) {
      s->unkA0 = (s->unk84 - d) * 1.5f * s->speed / s->unk8C;
      if (s->unkA0 > 1.0f) {
        s->unkA0 = 1.0f;
      }
      s->unkA0 *= *s->scale;
      fn_800B31A8(s->unk54, 1, 0, 0xFFFF, 24.0f, 0.1f);
      s->state = 3;
      return 1;
    }
  } else {
    if (d - s->unk84 >= actor->unk30 / s->speed) {
      s->unkA0 = (d - s->unk84) * 1.5f * s->speed / s->unk88;
      if (s->unkA0 > 1.0f) {
        s->unkA0 = 1.0f;
      }
      s->unkA0 *= *s->scale;
      fn_800B31A8(s->unk50, 1, 0, 0xFFFF, 24.0f, 0.1f);
      s->state = 2;
      return 1;
    }
  }
  return 0;
}
