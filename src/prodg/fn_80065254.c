#include "common.h"

typedef struct Vec_80065254 { float x, y, z; } Vec_80065254;
typedef struct Fader_80065254 { void *obj; float alpha; int hidden; } Fader_80065254;
typedef struct Obj_80065254 { char pad0[0x2C]; void *node; } Obj_80065254;
extern Fader_80065254 lbl_801FA750[4];
extern Obj_80065254 *lbl_8026BE9C;
extern void *lbl_8026C218;
extern int fn_801342B8(const char *, const char *, unsigned int);
extern void fn_8016FFF0(void *, void *);
extern int fn_8016E520(void *, Vec_80065254 *, Vec_80065254 *, Vec_80065254 *, int, void *);
extern void fn_800930C0(void *, float, int);
void fn_80065254(const char *name)
{
  float m[16];
  Vec_80065254 camera;
  Vec_80065254 point;
  Vec_80065254 player;
  float hit[16];
  Vec_80065254 left;
  Vec_80065254 right;
  int i;
  if (fn_801342B8(name, "fixedcam_tower", 14) == 0)
  {
    fn_8016FFF0(lbl_8026BE9C->node, m);
    player.x = m[12];
    player.y = m[13];
    player.z = m[14];
    fn_8016FFF0(lbl_8026C218, m);
    camera.x = m[12];
    camera.y = m[13];
    camera.z = m[14];
    left.x = player.x - m[0] * 100.0f;
    left.y = player.y - m[1] * 100.0f;
    left.z = player.z - m[2] * 100.0f;
    right.x = player.x + m[0] * 100.0f;
    right.y = player.y + m[1] * 100.0f;
    right.z = player.z + m[2] * 100.0f;
    for (i = 0; i < 4; i++)
    {
      lbl_801FA750[i].hidden = 0;
      if (fn_8016E520(lbl_801FA750[i].obj, &camera, &player, &point, 0, hit) ||
          fn_8016E520(lbl_801FA750[i].obj, &camera, &left, &point, 0, hit) ||
          fn_8016E520(lbl_801FA750[i].obj, &camera, &right, &point, 0, hit))
        lbl_801FA750[i].hidden = 1;
      if (lbl_801FA750[i].hidden)
      {
        lbl_801FA750[i].alpha -= 0.1f;
        if (lbl_801FA750[i].alpha < 0.4f)
          lbl_801FA750[i].alpha = 0.4f;
      }
      else
      {
        lbl_801FA750[i].alpha += 0.1f;
        if (lbl_801FA750[i].alpha > 1.0f)
          lbl_801FA750[i].alpha = 1.0f;
      }
      fn_800930C0(lbl_801FA750[i].obj, lbl_801FA750[i].alpha, 1);
    }
  }
}
