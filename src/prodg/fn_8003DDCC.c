#include "common.h"

typedef struct
{
  char pad0[0x6c];
  int unk6C;
  char pad70[0x1f8];
  void *unk268;
  void *unk26C;
} State3DDCC;
typedef struct
{
  char pad0[0x100];
  State3DDCC *state;
} Obj3DDCC;
extern void fn_8003CA28(void *, void *);
extern void fn_800430B4(int, int);
extern void fn_80169C38(void *);
extern void fn_80004E0C(void *);
extern int lbl_8026BED4;
extern Obj3DDCC *lbl_801F1D2C[3];
extern int lbl_8026B90C;
void fn_8003DDCC(Obj3DDCC *obj)
{
  State3DDCC *state = obj->state;
  int i;
  if (state->unk268 != 0)
  {
    fn_8003CA28(state->unk268, obj);
  }
  if (state->unk26C != 0)
  {
    fn_8003CA28(obj, state->unk26C);
  }
  fn_800430B4(lbl_8026BED4, state->unk6C);
  fn_80169C38(state);
  fn_80004E0C(obj);
  for (i = 0; i < 3; i++)
  {
    if (lbl_801F1D2C[i] == obj)
    {
      lbl_801F1D2C[i] = lbl_801F1D2C[--lbl_8026B90C];
      break;
    }
  }
}
