#include "common.h"

f32 fn_8005BEC8(void)
{
  extern f32 lbl_801C14A0[];
  float new_var;
  extern f32 lbl_8026B9B8;
  extern f32 lbl_8026B9BC;
  extern f32 lbl_8026B9C4;
  new_var = (lbl_8026B9BC * lbl_8026B9B8) * lbl_8026B9C4;
  return new_var * lbl_801C14A0[0];
  lbl_8026B9C4 = lbl_8026B9C4;
}
