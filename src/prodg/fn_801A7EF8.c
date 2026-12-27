#include "common.h"

void fn_801A7EF8(void)
{
  extern u32 lbl_8026CE78;
  extern u32 lbl_8026CE7C;
  u32 new_var;
  volatile unsigned long long pad;
  u32 fn_8013A454(void);
  void fn_8013A464(u32);
  u32 new_var2;
  new_var2 = fn_8013A454();
  new_var = new_var2;
  lbl_8026CE7C = new_var;
  fn_8013A464(lbl_8026CE7C + lbl_8026CE78);
}
