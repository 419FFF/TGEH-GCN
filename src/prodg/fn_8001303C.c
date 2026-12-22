#include "common.h"

void fn_8001303C(void *arg0)
{
  M2C_UNK fn_800430B4(s32, s32);
  s8 *new_var2;
  s8 *new_var;
  M2C_UNK fn_800B2E70(s32);
  M2C_UNK fn_80169C38(void *);
  extern s32 lbl_8026BED4;
  void *temp_r30;
  new_var2 = (s8 *) arg0;
  temp_r30 = *((void **) (new_var2 + 0x100));
  new_var = ((s8 *) temp_r30) + 0x70;
  fn_800430B4(lbl_8026BED4, *((s32 *) new_var));
  fn_800B2E70(*((s32 *) (((s8 *) temp_r30) + 0x278)));
  fn_800B2E70(*((s32 *) (((s8 *) temp_r30) + 0x26C)));
  fn_800B2E70(*((s32 *) (((s8 *) temp_r30) + 0x27C)));
  fn_800B2E70(*((s32 *) (((s8 *) temp_r30) + 0x270)));
  fn_800B2E70(*((s32 *) (((s8 *) temp_r30) + 0x274)));
  fn_80169C38(temp_r30);
}
