#include "common.h"

void fn_80162AA8(f32 *dst, f32 *a, f32 *b)
{
  s32 i;
  f32 new_var;
  for (i = 0; i < 26; i++)
  {
 dst[i] = (a[i] > (new_var = b[i])) ? (a[i]) : (b[i]); }
}
