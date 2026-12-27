#include "common.h"

s32 fn_8016BB20(u8 *obj)
{
  u16 n = *((u16 *) (obj + 6));
  u8 *e = (*((u8 **) (obj + 0x10))) + (n * 0xB8);
  u8 **new_var;
  *((u16 *) (obj + 6)) = n + 1;
  new_var = &(*((u8 **) e));
  *((s32 *) ((*new_var) + 8)) = 3;
  return (s32) e;
}
