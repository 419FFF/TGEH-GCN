#include "common.h"

inline s8 *inline_fn(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void fn_801833C8(void *arg0)
{
  void *new_var2;
  s8 *new_var;
  M2C_UNK fn_80169C38(void *);
  new_var = inline_fn((s8 *) arg0, 8);
  new_var = arg0;
  new_var2 = *((void **) new_var);
  fn_80169C38(new_var2);
  fn_80169C38(new_var);
}
