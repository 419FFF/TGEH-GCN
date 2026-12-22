#include "common.h"

s32 fn_8011DB78(void *unused, s32 *arg)
{
  extern f32 lbl_801D0388[];
  s32 fn_80125E94(void);
  void fn_80128CEC(s32, s32);
  int new_var;
  if (fn_80125E94() != 0)
  {
    new_var = 0xC;
    if ((*(*((f32 **) (((char *) arg) + new_var)))) == lbl_801D0388[0])
    {
      fn_80128CEC(arg[0], 0);
    }
    else
    {
      fn_80128CEC(arg[0], 1);
    }
  }
  return 1;
}
