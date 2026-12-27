#include "common.h"

float fn_8005E2A8(float *p, unsigned int n)
{
  extern int lbl_8026B9E0;
  float lo;
  float hi;
  float best;
  float gap;
  unsigned int i;

  if (p[0] == -1.0f && p[1] == 1.0f)
  {
    return -1000.0f;
  }
  hi = p[0];
  lo = -1.0f;
  best = hi - lo;
  for (i = 0; i < n - 1; i++)
  {
    gap = p[i * 2 + 2] - p[i * 2 + 1];
    if (gap > best)
    {
      best = gap;
      lo = p[i * 2 + 1];
      hi = p[i * 2 + 2];
    }
  }
  gap = 1.0f - p[n * 2 - 1];
  if (gap > best)
  {
    lo = p[n * 2 - 1];
    hi = 1.0f;
  }
  if (lo == -1.0f)
  {
    return 1.0f - hi;
  }
  if (hi == 1.0f)
  {
    return -1.0f - lo;
  }
  lbl_8026B9E0 = 1;
  return -(lo + hi) * 0.5f;
}
