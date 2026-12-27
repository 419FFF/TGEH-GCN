#include "common.h"
typedef struct Vec3 {
  float x, y, z;
} Vec3;
typedef struct Vec4 {
  Vec3 v;
  float w;
} Vec4;
typedef struct Mtx44 {
  Vec4 row[4];
} Mtx44;
typedef struct PathPoints {
  unsigned int count;
  Vec4 *points;
} PathPoints;
typedef struct AnimFrames {
  int first;
  int last;
  float speed;
} AnimFrames;
struct RideState;
typedef struct Actor {
  char unk_00[0x13];
  unsigned char type;
  char unk_14[0x18];
  void *node;
  char unk_30[0x34];
  int anim;
  char unk_68[0x7c];
  Vec3 position;
  Vec3 size;
  char unk_FC[4];
  struct RideState *ride;
} Actor;
typedef struct RideState {
  int state;
  PathPoints *path;
  Actor *riders[4];
  int unk_18;
  int sound;
  float time;
  float duration;
  float position;
  float speed;
  float length;
  float accel;
  Vec3 start;
  Vec3 end;
  int reverse;
} RideState;
typedef struct ListNode {
  struct ListNode *next;
  int unk_04;
  Actor *actor;
} ListNode;
typedef struct ActorList {
  char unk_00[0x29c];
  ListNode *head;
} ActorList;
typedef struct Game {
  char unk_00[0xe0];
  ActorList *actors;
} Game;
extern Actor *lbl_8026BE9C;
extern Game *lbl_8026C5E4;
extern float lbl_8026A710;
extern void fn_8000ED2C(Actor *, int, int);
extern void fn_800427B0(Actor *, float);
extern void fn_80042B98(PathPoints *, float *, Vec3 *, Vec3 *, int, float);
extern void fn_80042C44(PathPoints *, float *, Vec3 *, Vec3 *, int, float);
extern void fn_8006ED44(Mtx44 *, Vec4 *);
extern AnimFrames *fn_800AE1D0(Actor *, const char *, int);
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern void fn_800B39CC(int *, int, int, int, float, float);
extern int fn_801616D0(Vec3 *, Mtx44 *, Vec3 *);
extern void fn_8016FB30(void *, Mtx44 *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx44 *);
extern void fn_80185D60(Vec3 *, Vec3 *, Vec3 *);
extern void fn_80185E34(Vec3 *, Vec3 *, Vec3 *);
extern float fn_80185F04(Vec3 *, Vec3 *);
extern void fn_80185FA8(Vec3 *, Vec3 *);
extern void fn_80186174(Vec3 *);
extern void fn_801863D0(Vec3 *, float);
extern void fn_80186448(Vec3 *, Vec3 *, float);
extern void fn_80186E18(Mtx44 *, Mtx44 *, Mtx44 *);
extern void fn_80187210(Vec3 *, Mtx44 *);
static inline void vecCopy(Vec3 *dst, const Vec3 *src)
{
  dst->x = src->x;
  dst->y = src->y;
  dst->z = src->z;
}
void fn_80018308(Actor *self)
{
  RideState *ride = self->ride;
  int i;
  Mtx44 playerMtx;
  ListNode *node;

  fn_8016FFF0(lbl_8026BE9C->node, &playerMtx);
  i = 0;
  do
  {
    if (ride->riders[i])
    {
      Mtx44 riderMtx;

      fn_8016FFF0(ride->riders[i]->node, &riderMtx);
      fn_80185FA8(&playerMtx.row[3].v, &riderMtx.row[3].v);
    }
  } while (i++ != 3);
  {
    Mtx44 mtx;
    Vec4 dir;
    Vec4 up;
    Vec4 from;
    Vec4 step;
    AnimFrames *frames;

    fn_8016FFF0(self->node, &mtx);
    switch (ride->state)
    {
    case 0:
      if (ride->reverse)
      {
        ride->position = ride->path->count - 1;
      }
      else
      {
        ride->position = 0.0f;
      }
      frames = fn_800AE1D0(self, "AnimationFramesRun", 0);
      fn_800B39CC(&self->anim, 2, frames->first, frames->last, frames->speed, 0.0f);
      ride->time = 0.0f;
      ride->state = 1;
      ride->duration = ride->length / ride->speed;
    case 1:
      ride->time += lbl_8026A710;
      if (ride->duration - ride->time < lbl_8026A710)
      {
        ride->state = 2;
      }
      else
      {
        float k = 1.0f - ride->time / ride->duration;

        fn_80185E34(&dir.v, &ride->end, &ride->start);
        fn_801863D0(&dir.v, k);
        fn_80185D60(&mtx.row[3].v, &dir.v, &ride->start);
        fn_8016FB30(self->node, &mtx, 1);
      }
      break;
    case 2:
      if (ride->reverse)
      {
        fn_80042C44(ride->path, &ride->position, &dir.v, &up.v, 3, ride->speed);
        if (fn_80185F04(&ride->path->points[0].v, &dir.v) < ride->speed * lbl_8026A710)
        {
          ride->state = 3;
          vecCopy(&dir.v, &ride->path->points[0].v);
        }
      }
      else
      {
        fn_80042B98(ride->path, &ride->position, &dir.v, &up.v, 3, ride->speed);
        if (fn_80185F04(&ride->path->points[ride->path->count - 1].v, &dir.v) < ride->speed * lbl_8026A710)
        {
          ride->state = 3;
          vecCopy(&dir.v, &ride->path->points[ride->path->count - 1].v);
        }
      }
      up.v.y = 0.0f;
      fn_80186174(&up.v);
      vecCopy(&mtx.row[3].v, &dir.v);
      mtx.row[3].w = 1.0f;
      fn_8006ED44(&mtx, &up);
      fn_8016FB30(self->node, &mtx, 1);
      break;
    case 3:
      frames = fn_800AE1D0(self, "AnimationFramesSkid", 0);
      fn_800B39CC(&self->anim, 2, frames->first, frames->last, frames->speed, 0.2f);
      ride->state = i;
      ride->time = 0.0f;
      ride->duration = 0.5f;
      ride->accel = -ride->speed / ride->duration;
      ride->length = (ride->accel * ride->duration * ride->duration + ride->speed) * ride->duration;
      vecCopy(&ride->start, &mtx.row[3].v);
      fn_80186448(&dir.v, &mtx.row[2].v, ride->length);
      fn_80185D60(&ride->end, &dir.v, &ride->start);
    case 4:
    {
      float t;
      float dist;

      ride->time += lbl_8026A710;
      vecCopy(&from.v, &ride->start);
      t = ride->time;
      dist = ride->speed * t + ride->accel * 0.5f * t * t;
      fn_80185E34(&step.v, &ride->end, &ride->start);
      fn_80186174(&step.v);
      fn_801863D0(&step.v, dist);
      fn_80185D60(&mtx.row[3].v, &from.v, &step.v);
      if (ride->duration - ride->time < lbl_8026A710)
      {
        vecCopy(&mtx.row[3].v, &ride->end);
        ride->state = 5;
      }
      fn_8016FB30(self->node, &mtx, 1);
      break;
    }
    case 5:
      fn_800B31A8(ride->sound, 1, 0, 0xffff, 24.0f, 0.2f);
      ride->state = 6;
    case 6:
      if (fn_800B3568(ride->sound) == 0)
      {
        ride->state = 0;
        ride->reverse ^= 1;
        fn_8016FFF0(self->node, &mtx);
        fn_801863D0(&mtx.row[0].v, -1.0f);
        fn_801863D0(&mtx.row[2].v, -1.0f);
        fn_8016FB30(self->node, &mtx, 1);
        fn_8016FEC0(self->node);
        frames = fn_800AE1D0(self, "AnimationFramesStand", 0);
        fn_800B39CC(&self->anim, 2, frames->first, frames->last, frames->speed, 0.0f);
      }
      break;
    }
    for (node = lbl_8026C5E4->actors->head; node != NULL; node = node->next)
    {
      Actor *actor = node->actor;

      if (actor->type == 0x30)
      {
        Mtx44 relative;
        Mtx44 selfMtx;
        Mtx44 otherMtx;

        fn_8016FFF0(self->node, &selfMtx);
        fn_8016FFF0(actor->node, &otherMtx);
        vecCopy(&dir.v, &self->position);
        vecCopy(&up.v, &actor->position);
        fn_80187210(&dir.v, &selfMtx);
        fn_80187210(&up.v, &otherMtx);
        vecCopy(&selfMtx.row[3].v, &dir.v);
        vecCopy(&otherMtx.row[3].v, &up.v);
        fn_80186E18(&relative, &otherMtx, &selfMtx);
        if (fn_801616D0(&actor->size, &relative, &self->size))
        {
          fn_8000ED2C(actor, 0xff, 0);
        }
      }
    }
  }
  fn_800427B0(self, 0.0f);
}
