#include "common.h"

typedef struct Entry80232830
{
  s32 active;
  s32 (*unk4)(u16 *);
  s32 (*unk8)(u16 *);
  s32 unkC;
  s32 unk10;
  s32 unk14;
} Entry80232830;
extern Entry80232830 lbl_80232830[64];
s32 fn_80155F28(u16 *id)
{
  Entry80232830 *entry;
  s32 (*new_var)(u16 *);
  s32 ret;
  new_var = lbl_80232830[*id].unk8;
  if (new_var == 0)
  {
    ret = 0;
  }
  else
  {
    entry = &lbl_80232830[*id];
    new_var = entry->unk8;
    ret = new_var(id);
  }
  return ret;
}
