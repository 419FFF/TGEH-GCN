#include "common.h"

typedef struct Vec_800E7028 { float x, y, z; } Vec_800E7028;
typedef struct Vec4_800E7028 { float x, y, z, w; } Vec4_800E7028;
typedef struct Mtx_800E7028 { float m[4][4]; } Mtx_800E7028;
typedef struct Table_800E7028 { int v[9]; } Table_800E7028;
typedef struct Button_800E7028 { float value; char pad[0x14]; } Button_800E7028;
typedef struct Pad_800E7028 { char pad0[0x10]; char *state; } Pad_800E7028;
typedef struct Obj_800E7028 { char pad0[0x2C]; void *node; } Obj_800E7028;
extern Obj_800E7028 *lbl_80218E2C[];
extern int lbl_80218E30[];
extern int lbl_80218E34[];
extern Pad_800E7028 *lbl_8026BEAC;
extern int lbl_8026C158;
extern void *lbl_8026C218;
extern int lbl_8026A9B0;
extern int lbl_8026A9B4;
extern float lbl_8026A9B8;
extern float lbl_8026A9BC;
extern float lbl_8026A710;
extern float lbl_8026C3A0;
extern float lbl_8026C3A4;
extern Vec4_800E7028 lbl_8021AB4C;
extern Vec4_800E7028 lbl_8021AB5C;
extern char lbl_801CBC0C[];
extern const Table_800E7028 lbl_801CBC1C;
extern char lbl_801E1E98[];
extern void fn_8016FFF0(void *, void *);
extern float fn_8018566C(float);
extern int fn_80129604(int, char *);
extern void fn_80128CEC(int, int);
extern void fn_8018702C(void *, void *);
extern void fn_80187090(void *, void *, void *);
extern int fn_800E6F64(Vec_800E7028 *, char *, int);
static inline void vecSet_800E7028(Vec_800E7028 *v, float x, float y, float z)
{
  v->x = x;
  v->y = y;
  v->z = z;
}
int fn_800E7028(void)
{
  Vec_800E7028 axis;
  Mtx_800E7028 base;
  float input;
  float x;
  fn_8016FFF0(lbl_80218E2C[0]->node, &base);
  input = ((Button_800E7028 *)lbl_8026BEAC->state)[lbl_8026C158].value;
  if (*(short *)(lbl_8026BEAC->state + 0x130))
    input = -1.0f;
  if (*(short *)(lbl_8026BEAC->state + 0x148))
    input = 1.0f;
  x = 0.0f;
  if (lbl_8026A9B0 == 0)
  {
    if (lbl_8026A9B8 != x)
    {
      lbl_8026A9B8 -= lbl_8026A710;
      if (lbl_8026A9B8 <= x)
        lbl_8026A9B8 = x;
    }
    else if (lbl_8026A9B4 != 0)
    {
      lbl_8026A9B4--;
      input = 1.0f;
      if (lbl_8026A9B4 != 0)
        lbl_8026A9B8 = 0.5f;
    }
  }
  if (fn_8018566C(input) > 0.1f)
  {
    Vec_800E7028 v;
    Mtx_800E7028 m;
    lbl_8026A9BC = 0.15f;
    fn_80128CEC(fn_80129604(lbl_80218E30[0], lbl_801CBC0C), 0);
    if (input > 0.0f)
      input = 1.0f;
    else
      input = -1.0f;
    vecSet_800E7028(&v, x, input, 0.0f);
    if (input == 1.0f)
      vecSet_800E7028(&axis, -1.0f, 0.0f, 0.0f);
    if (input == -1.0f)
      vecSet_800E7028(&axis, 1.0f, 0.0f, 0.0f);
    fn_8016FFF0(lbl_8026C218, &m);
    fn_8018702C(&v, &m);
    {
      Table_800E7028 table = lbl_801CBC1C;
      Vec_800E7028 dir;
      dir.x = v.x;
      dir.y = v.y;
      dir.z = v.z;
      fn_800E6F64(&dir, lbl_801E1E98, 6);
    }
    lbl_8021AB4C.x = 0.0f;
    lbl_8021AB4C.y = 1.0f;
    lbl_8021AB4C.z = 0.0f;
    lbl_8021AB4C.w = lbl_8026A9BC;
    lbl_8026C3A0 = 1.57079649f;
    lbl_8026C3A4 = input;
    lbl_80218E34[0] = 2;
    fn_80187090(&lbl_8021AB5C, &axis, &base);
    lbl_8021AB5C.x = 0.0f;
    lbl_8021AB5C.y = 0.0f;
    lbl_8021AB5C.z = 0.0f;
    lbl_8021AB5C.w = 0.0f;
  }
  return 0;
}
