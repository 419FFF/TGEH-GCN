#include "common.h"

extern int fn_801917D4(void);
extern int lbl_8026C644;
extern void *lbl_8026C640;
extern int lbl_8026C610;
extern int lbl_8026C614;
extern float lbl_8026ABB8;
void fn_801341C8(char *, const char *);
void fn_80134090(char *, const char *);
void *fn_801917E0(char *, int, int, int, int);
void fn_80191CA0(void *, float);
void fn_80129A88(const char *name, int loop)
{
  char path[128];
  int new_var;
  fn_801341C8(path, name);
  fn_80134090(path, ".nst");
  new_var = (loop) ? (0x26) : (0x24);
  lbl_8026C640 = fn_801917E0(path, lbl_8026C644, new_var, 0, 0);
}
