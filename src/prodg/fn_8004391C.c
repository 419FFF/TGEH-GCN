#include "common.h"

typedef struct { float x; float y; float z; float w; } Vec4391C;
typedef struct { Vec4391C row[4]; } Mtx4391C;
typedef struct { float x; float y; float z; char unkC[8]; float unk14; } Point4391C;
typedef struct { Point4391C *unk0; Point4391C *unk4; } Path4391C;
typedef struct { char unk0[0x68]; int width; char unk6C[0x58]; unsigned char *cells; } Grid4391C;
typedef struct { int unk0; int unk4; Grid4391C *grid; } Level4391C;
typedef struct { int state; int unk4; char unk8[0x64]; Level4391C *level; char unk70[0xD4]; char unk144[0x124]; Path4391C *path; float time; float speed; int unk274; } Data4391C;
typedef struct { char unk0[0x1C]; char **levelName; char unk20[0xC]; void *node; char unk30[0x34]; char anim[0x80]; Vec4391C pos; char unkF4[0xC]; Data4391C *data; char unk104[0x1C]; Grid4391C *grid; float unk124; } Actor4391C;
typedef struct { int x; int y; } Cell4391C;
typedef struct { int start; int end; float time; } Anim4391C;
typedef union
{
  struct { Vec4391C pos; Mtx4391C mtx; } init;
  struct { Mtx4391C mtx1; Vec4391C pos1; Mtx4391C mtx2; Vec4391C pos2; } near;
  struct { Mtx4391C mtx1; Mtx4391C mtx2; Vec4391C pos1; Vec4391C pos2; Vec4391C target; Vec4391C dir; Vec4391C pos3; } turn;
  struct { Mtx4391C mtx; Vec4391C step; } run;
} Work4391C;
extern Actor4391C *lbl_8026BE9C;
extern float lbl_8026A710;
extern void fn_800056D4(Actor4391C *, int);
extern float fn_800419FC(float, float);
extern void fn_80041B04(Mtx4391C *, Vec4391C *, Vec4391C *, int);
extern void fn_800427B0(Actor4391C *, float);
extern void fn_8004365C(Actor4391C *, Path4391C *);
extern void *fn_800AE1D0(Actor4391C *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8012D96C(Grid4391C *, void *, Cell4391C *);
extern int fn_80133FFC(const char *, const char *);
extern void fn_8016FB30(void *, Mtx4391C *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx4391C *);
extern void fn_801700B4(void *, Mtx4391C **);
extern void fn_80185D18(Vec4391C *, Vec4391C *);
extern void fn_80185E34(Vec4391C *, Vec4391C *, Vec4391C *);
extern float fn_80185F04(Vec4391C *, Vec4391C *);
extern void fn_80186174(Vec4391C *);
extern void fn_80186448(Vec4391C *, Vec4391C *, float);
extern void fn_80186980(Mtx4391C *);
extern void fn_80187210(Vec4391C *, Mtx4391C *);
inline static void copy4391C(Vec4391C *d, Vec4391C *s)
{
  d->x = s->x;
  d->y = s->y;
  d->z = s->z;
}

void fn_8004391C(Actor4391C *obj)
{
  Data4391C *data = obj->data;
  Work4391C u;
  switch (data->state)
  {
    case 0:
    {
      fn_8016FFF0(data->path->unk0, &u.init.mtx);
      copy4391C(&u.init.pos, (Vec4391C *) data->path->unk0);
      u.init.pos.y -= data->path->unk0->unk14;
      fn_80187210(&u.init.pos, &u.init.mtx);
      fn_80186980(&u.init.mtx);
      copy4391C(&u.init.mtx.row[3], &u.init.pos);
      fn_8016FB30(obj->node, &u.init.mtx, 0);
      fn_8016FEC0(obj->node);
      data->unk274 = 0;
      fn_8016FFF0(obj->node, &u.near.mtx1);
      fn_8016FFF0(lbl_8026BE9C->node, &u.near.mtx2);
      copy4391C(&u.near.pos1, &obj->pos);
      copy4391C(&u.near.pos2, &lbl_8026BE9C->pos);
      fn_80187210(&u.near.pos1, &u.near.mtx1);
      fn_80187210(&u.near.pos2, &u.near.mtx2);
      if (fn_80185F04(&u.near.pos1, &u.near.pos2) < 500.0f)
      {
        data->state = 1;
      }
    }
      break;

    case 1:
    {
      Mtx4391C *m;
      Anim4391C *anim;
      float angle;
      fn_8016FFF0(obj->node, &u.turn.mtx1);
      fn_8016FFF0(lbl_8026BE9C->node, &u.turn.mtx2);
      copy4391C(&u.turn.pos1, &obj->pos);
      u.turn.pos1.y = 0.0f;
      copy4391C(&u.turn.pos2, &lbl_8026BE9C->pos);
      fn_80187210(&u.turn.pos1, &u.turn.mtx1);
      fn_80187210(&u.turn.pos2, &u.turn.mtx2);
      data->state = 2;
      fn_8004365C(obj, data->path);
      copy4391C(&u.turn.target, (Vec4391C *) data->path->unk4);
      fn_801700B4(data->path->unk4, &m);
      fn_80187210(&u.turn.target, m);
      fn_80185E34(&u.turn.dir, &u.turn.target, &u.turn.pos1);
      u.turn.dir.y = 0.0f;
      fn_80186174(&u.turn.dir);
      angle = fn_800419FC(u.turn.dir.x, u.turn.dir.z);
      copy4391C(&u.turn.pos3, &obj->pos);
      u.turn.pos3.y = 0.0f;
      fn_80041B04(&u.turn.mtx1, &u.turn.pos3, &u.turn.pos1, 0);
      fn_8016FB30(obj->node, &u.turn.mtx1, 0);
      data->time = 0.0f;
      data->speed = *((float *) fn_800AE1D0(obj, "speedrun", 0));
      anim = (Anim4391C *) fn_800AE1D0(obj, "animationframesrun", 0);
      fn_800B39CC(obj->anim, 2, anim->start, anim->end, anim->time, 0.2f);
    }

    case 2:
    {
      data->time += lbl_8026A710 * data->speed;
      if (data->time > 350.0f)
      {
        data->state = 3;
      }
      fn_8016FFF0(obj->node, &u.run.mtx);
      fn_80186448(&u.run.step, &u.run.mtx.row[2], lbl_8026A710 * data->speed);
      fn_80185D18(&u.run.mtx.row[3], &u.run.step);
      fn_8016FB30(obj->node, &u.run.mtx, 0);
      fn_800427B0(obj, 0.0f);
    }
      break;

    case 3:
    {
      Grid4391C *grid;
      Cell4391C cell;
      int i;
      data->unk4 = 10;
      data->state = 4;
      grid = data->level->grid;
      fn_8012D96C(grid, data->unk144, &cell);
      i = cell.x + (cell.y * grid->width);
      if ((grid->cells[i] & 7) != 3)
      {
        grid->cells[i] = 7;
      }
      if (fn_80133FFC(*obj->levelName, "jason.lvl") == 0)
      {
        obj->grid = grid;
        obj->unk124 = 1500.0f;
        fn_800056D4(obj, 0x3D);
      }
      else
      {
        obj->grid = grid;
        obj->unk124 = 1500.0f;
        fn_800056D4(obj, 0x3E);
      }
    }
      break;

    case 4:
      break;
  }
}
