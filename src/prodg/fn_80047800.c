#include "common.h"

extern float fn_80185B2C(void);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern void fn_8004AA00(unsigned char *, unsigned char *);
extern void fn_80050318(unsigned char *, unsigned char *);
extern void *fn_80042FF0(int, int, void *, void *);
extern void fn_800430B4(int, void *);
extern int lbl_8026BED4;
void fn_80047800(unsigned char *arg0)
{
  struct Timer
  {
    float time;
    int state;
  };
  struct Timer *timer;
  float f;
  ;
  timer = (struct Timer *) (arg0 + 0x100);
  timer->time = (fn_80185B2C() * 3.0f) + 2.0f;
  timer->state = 2;
}
