#include "common.h"
extern int lbl_8021522C[];
extern int lbl_8021534C[];
extern int lbl_8026A7B8;
extern unsigned int lbl_8026A824;
extern int lbl_8026A828;
extern int lbl_8026BFAC;
extern int lbl_8026BFB0;
extern int lbl_8026BFBC;
extern unsigned int lbl_8026BFC0;
extern int lbl_8026BFC4;
extern float lbl_8026BFC8;
extern int lbl_8026BFD4;
extern int lbl_8026BFD8;
extern int lbl_8026C214;
extern void fn_8006FAA0(void);
extern void fn_800B935C(int);
extern int fn_800C53E8(const char *);
extern void fn_8010B98C(const char *);
extern void fn_8012587C(int);
extern void fn_8012C2C8(void);
extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern int fn_8015F140(const char *, int);
extern int fn_8015FC90(int, int);
extern int fn_8016553C(const char *);
extern void fn_80169334(int);
extern void fn_80183ABC(const char *, const char *);
extern void fn_80183C18(const char *);
extern int fn_80193E58(int);
void fn_800B99C0(void)
{
  fn_8010B98C("splashig");
  fn_8012C714();
  fn_80183ABC("resource/frontend.hog", "");
  fn_8012C77C();
  fn_8012587C(0);
  fn_80169334(1);
  fn_8012C714();
  fn_80183C18("Fonts/");
  lbl_8026BFB0 = fn_8016553C("fe_final");
  fn_80183C18("");
  fn_8012C77C();
  fn_8012C714();
  lbl_8021522C[0] = fn_8015F140("sprites/ignition-logo.tga", 0);
  lbl_8021534C[0] = fn_8015FC90(lbl_8021522C[0], 0);
  lbl_8021522C[4] = fn_8015F140("sprites/wakkoicon.tga", 0);
  lbl_8021534C[4] = fn_8015FC90(lbl_8021522C[4], 0);
  lbl_8021522C[5] = fn_8015F140("sprites/wakkoicon.tga", 0);
  lbl_8021534C[5] = fn_8015FC90(lbl_8021522C[5], 0);
  lbl_8021522C[6] = fn_8015F140("sprites/wakkoicon.tga", 0);
  lbl_8021534C[6] = fn_8015FC90(lbl_8021522C[6], 0);
  lbl_8021522C[7] = fn_8015F140("sprites/wakkoicon.tga", 0);
  lbl_8021534C[7] = fn_8015FC90(lbl_8021522C[7], 0);
  if (lbl_8026A828 == 1)
  {
    lbl_8021522C[12] = fn_8015F140("sprites/animaniacicon_french1.tga", 0);
    lbl_8021534C[12] = fn_8015FC90(lbl_8021522C[12], 0);
    lbl_8021522C[13] = fn_8015F140("sprites/animaniacicon_french2.tga", 0);
    lbl_8021534C[13] = fn_8015FC90(lbl_8021522C[13], 0);
    lbl_8021522C[14] = fn_8015F140("sprites/animaniacicon_french3.tga", 0);
    lbl_8021534C[14] = fn_8015FC90(lbl_8021522C[14], 0);
    lbl_8021522C[15] = fn_8015F140("sprites/animaniacicon_french4.tga", 0);
    lbl_8021534C[15] = fn_8015FC90(lbl_8021522C[15], 0);
  }
  else
  {
    lbl_8021522C[12] = fn_8015F140("sprites/animaniacicon.tga", 0);
    lbl_8021534C[12] = fn_8015FC90(lbl_8021522C[12], 0);
    lbl_8021522C[13] = fn_8015F140("sprites/animaniacicon1.tga", 0);
    lbl_8021534C[13] = fn_8015FC90(lbl_8021522C[13], 0);
    lbl_8021522C[14] = fn_8015F140("sprites/animaniacicon2.tga", 0);
    lbl_8021534C[14] = fn_8015FC90(lbl_8021522C[14], 0);
    lbl_8021522C[15] = fn_8015F140("sprites/animaniacicon3.tga", 0);
    lbl_8021534C[15] = fn_8015FC90(lbl_8021522C[15], 0);
  }
  lbl_8021522C[24] = fn_8015F140("sprites/titlescreen0.tga", 0);
  lbl_8021534C[24] = fn_8015FC90(lbl_8021522C[24], 0);
  lbl_8021522C[25] = fn_8015F140("sprites/titlescreen1.tga", 0);
  lbl_8021534C[25] = fn_8015FC90(lbl_8021522C[25], 0);
  lbl_8021522C[26] = fn_8015F140("sprites/titlescreen2.tga", 0);
  lbl_8021534C[26] = fn_8015FC90(lbl_8021522C[26], 0);
  lbl_8021522C[27] = fn_8015F140("sprites/titlescreen3.tga", 0);
  lbl_8021534C[27] = fn_8015FC90(lbl_8021522C[27], 0);
  lbl_8026A7B8 = fn_8015F140("sprites/ps2xboxbuttons.tga", 0);
  fn_8012C77C();
  fn_8006FAA0();
  lbl_8026BFD4 = fn_800C53E8("frontend");
  lbl_8026BFBC = 0x19;
  lbl_8026BFC8 = 0.0f;
  lbl_8026BFD8 = 0;
  lbl_8026BFC4 = 0;
  lbl_8026BFC0 = fn_80193E58(lbl_8026C214) * lbl_8026BFBC / lbl_8026A824;
  fn_8012C2C8();
  lbl_8026BFAC = 0;
  fn_800B935C(0);
}
