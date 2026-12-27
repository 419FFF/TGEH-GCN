#include "common.h"

typedef struct { float x, y, z, w; } Vec_73D0;
typedef struct {
  char pad0[0x2C];
  int model;
  char pad30[0xE4 - 0x30];
  float pos[3];
  float prev[3];
} Obj_73D0;
typedef struct { int obj; int unk4; int unk8; } Entry_73D0;
typedef struct {
  int unk0;
  Entry_73D0 entry[200];
  int unk964[2];
  int count;
} List_73D0;
extern int fn_80004568(Obj_73D0 *, float *, float *, float (*)[4], int);
extern void fn_80187210(Vec_73D0 *, float (*)[4]);
extern int fn_8011B348(int);
extern int fn_8006B068(float *, List_73D0 *, int, float);
extern void fn_8016FFF0(int, float (*)[4]);
extern int fn_8016E4A0(int, float (*)[4], Vec_73D0 *, float (*)[4]);
inline static void vecCopy73D0(float *d, const float *s)
{
  d[0] = s[0];
  d[1] = s[1];
  d[2] = s[2];
}

inline static void mtxCopy73D0(float (*d)[4], float (*s)[4])
{
  d[0][0] = s[0][0];
  d[0][1] = s[0][1];
  d[0][2] = s[0][2];
  d[0][3] = s[0][3];
  d[1][0] = s[1][0];
  d[1][1] = s[1][1];
  d[1][2] = s[1][2];
  d[1][3] = s[1][3];
  d[2][0] = s[2][0];
  d[2][1] = s[2][1];
  d[2][2] = s[2][2];
  d[2][3] = s[2][3];
  d[3][0] = s[3][0];
  d[3][1] = s[3][1];
  d[3][2] = s[3][2];
  d[3][3] = s[3][3];
}

float fn_800073D0(Obj_73D0 *obj, float (*mtx)[4], int arg2)
{
  float m[4][4];
  float *pos;
  float *prev;
  Vec_73D0 from;
  Vec_73D0 to;
  List_73D0 list;
  float other[4][4];
  int i;
  int handle;
  pos = obj->pos;
  prev = obj->prev;
  if (fn_80004568(obj, pos, prev, mtx, arg2))
  {
    return 1.0f;
  }
  vecCopy73D0(&from.x, prev);
  mtxCopy73D0(m, mtx);
  vecCopy73D0(&to.x, pos);
  fn_80187210(&to, mtx);
  vecCopy73D0(m[3], &to.x);
  handle = fn_8011B348(obj->model);
  list.count = fn_8006B068(mtx[3], &list, handle, 100.0f);
  for (i = 0; i != list.count; i++)
  {
    if (list.entry[i].obj != 0)
    {
      fn_8016FFF0(list.entry[i].obj, other);
      if (fn_8016E4A0(list.entry[i].obj, m, &from, other))
      {
        return 1.0f;
      }
    }
  }

  return 0.0f;
}
