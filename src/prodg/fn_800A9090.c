#include "common.h"
typedef struct Vec3 {
  float x, y, z;
} Vec3;
typedef struct PrecipVert {
  Vec3 pos;
  unsigned char color[4];
  float uv[4];
  float size[2];
  char unk_28[8];
} PrecipVert;
typedef struct Precip {
  unsigned int count;
  float colors[4][4];
  unsigned char byteColors[4][4];
  char unk_54[0x40];
  float sizeStart;
  float sizeEnd;
  char unk_9C[8];
  int started;
  float rangeX;
  float rangeY;
  Vec3 pos[201];
  Vec3 vel[200];
  char unk_137C[0x40];
  char unk_13BC[0x5c];
  int texture;
  PrecipVert verts[1];
} Precip;
typedef struct PlayerState {
  int state;
} PlayerState;
typedef struct PrecipPlayer {
  char unk_00[0x100];
  PlayerState *info;
} PrecipPlayer;
extern Precip *lbl_8026A6F8;
extern int lbl_8026A6FC;
extern unsigned int lbl_8026BE84;
extern int lbl_8026BE90;
extern PrecipPlayer *lbl_8026BE9C;
extern void *lbl_8026C218;
extern int lbl_8026C228;
extern int fn_800A8F7C(void);
extern void fn_800A9008(void);
extern void fn_801700B4(void *, float **);
extern void fn_801827CC(void *);
extern void fn_8018481C(int);
extern void fn_8018548C(void);
extern float fn_80185B2C(void);
extern unsigned char fn_80185C1C(float);
extern void fn_80190954(int, PrecipVert *, int);
extern void fn_80193334(void *);
static inline float randRange(float lo, float hi)
{
  return (hi - lo) * fn_80185B2C() + lo;
}
void fn_800A9090(void)
{
  Vec3 delta;
  float *mtx;
  int changed;
  unsigned int tex;
  unsigned int i;
  int j;
  int k;

  if (lbl_8026A6F8 == 0 || lbl_8026BE9C->info->state == 0x13)
  {
    return;
  }
  fn_801700B4(lbl_8026C218, &mtx);
  if (lbl_8026A6F8->started)
  {
    delta.x = lbl_8026A6F8->pos[200].x - mtx[12];
    delta.y = lbl_8026A6F8->pos[200].y - mtx[13];
    delta.z = lbl_8026A6F8->pos[200].z - mtx[14];
  }
  else
  {
    delta.x = 0.0f;
    delta.y = 0.0f;
    delta.z = 0.0f;
    lbl_8026A6F8->started = 1;
  }
  lbl_8026A6F8->pos[200].x = mtx[12];
  lbl_8026A6F8->pos[200].y = mtx[13];
  lbl_8026A6F8->pos[200].z = mtx[14];
  if (lbl_8026BE90 != lbl_8026A6FC)
  {
    lbl_8026A6FC = lbl_8026BE90;
    changed = fn_800A8F7C();
    if (lbl_8026A6F8->colors[0][3] == 0.0f && lbl_8026A6F8->colors[1][3] == 0.0f &&
        lbl_8026A6F8->colors[2][3] == 0.0f && lbl_8026A6F8->colors[3][3] == 0.0f)
    {
      return;
    }
    fn_800A9008();
    if (changed)
    {
      for (k = 0; k < 4; k++)
      {
        for (j = 0; j < 4; j++)
        {
          lbl_8026A6F8->byteColors[k][j] = fn_80185C1C(lbl_8026A6F8->colors[k][j] * 255.0f);
        }
      }
    }
    if (++lbl_8026BE84 > 3)
    {
      lbl_8026BE84 = 0;
    }
    tex = lbl_8026BE84;
    for (i = 0; i < lbl_8026A6F8->count; i++)
    {
      PrecipVert *vert = &lbl_8026A6F8->verts[i];

      if (lbl_8026C228 == 7)
      {
        lbl_8026A6F8->vel[i].x = lbl_8026A6F8->vel[i].x * 0.9f + randRange(-10.0f, 10.0f) * 0.1f;
        lbl_8026A6F8->vel[i].y = lbl_8026A6F8->vel[i].y * 0.9f + randRange(-4.0f, -0.5f) * 0.1f;
        lbl_8026A6F8->vel[i].z = lbl_8026A6F8->vel[i].z * 0.9f + randRange(-10.0f, 10.0f) * 0.1f;
      }
      else
      {
        lbl_8026A6F8->vel[i].x = lbl_8026A6F8->vel[i].x * 0.9f + randRange(-8.0f, 8.0f) * 0.1f;
        lbl_8026A6F8->vel[i].y = lbl_8026A6F8->vel[i].y * 0.9f + randRange(-3.0f, 3.0f) * 0.1f;
        lbl_8026A6F8->vel[i].z = lbl_8026A6F8->vel[i].z * 0.9f + randRange(-8.0f, 8.0f) * 0.1f;
      }
      lbl_8026A6F8->pos[i].x += lbl_8026A6F8->vel[i].x + delta.x;
      lbl_8026A6F8->pos[i].y += lbl_8026A6F8->vel[i].y + delta.y;
      lbl_8026A6F8->pos[i].z += lbl_8026A6F8->vel[i].z + delta.z;
      while (lbl_8026A6F8->pos[i].x > lbl_8026A6F8->rangeX)
      {
        lbl_8026A6F8->pos[i].x -= 2.0f * lbl_8026A6F8->rangeX;
      }
      while (lbl_8026A6F8->pos[i].y > lbl_8026A6F8->rangeY)
      {
        lbl_8026A6F8->pos[i].y -= 2.0f * lbl_8026A6F8->rangeY;
      }
      while (lbl_8026A6F8->pos[i].z > lbl_8026A6F8->rangeX)
      {
        lbl_8026A6F8->pos[i].z -= 2.0f * lbl_8026A6F8->rangeX;
      }
      while (lbl_8026A6F8->pos[i].x < -lbl_8026A6F8->rangeX)
      {
        lbl_8026A6F8->pos[i].x += 2.0f * lbl_8026A6F8->rangeX;
      }
      while (lbl_8026A6F8->pos[i].y < -lbl_8026A6F8->rangeY)
      {
        lbl_8026A6F8->pos[i].y += 2.0f * lbl_8026A6F8->rangeY;
      }
      while (lbl_8026A6F8->pos[i].z < -lbl_8026A6F8->rangeX)
      {
        lbl_8026A6F8->pos[i].z += 2.0f * lbl_8026A6F8->rangeX;
      }
      vert->pos.x = mtx[12] + lbl_8026A6F8->pos[i].x;
      vert->pos.y = mtx[13] + lbl_8026A6F8->pos[i].y;
      vert->pos.z = mtx[14] + lbl_8026A6F8->pos[i].z;
      vert->color[0] = lbl_8026A6F8->byteColors[i & 3][2];
      vert->color[1] = lbl_8026A6F8->byteColors[i & 3][1];
      vert->color[2] = lbl_8026A6F8->byteColors[i & 3][0];
      vert->color[3] = lbl_8026A6F8->byteColors[i & 3][3];
      vert->size[1] = vert->size[0] =
          lbl_8026A6F8->sizeStart +
          (lbl_8026A6F8->sizeEnd - lbl_8026A6F8->sizeStart) * ((float)i / (float)lbl_8026A6F8->count);
      if (++tex > 3)
      {
        tex = 0;
      }
      switch (tex)
      {
      case 0:
        vert->uv[0] = 0.0f;
        vert->uv[1] = 0.0f;
        vert->uv[2] = 0.5f;
        vert->uv[3] = 0.5f;
        break;
      case 1:
        vert->uv[0] = 0.5f;
        vert->uv[1] = 0.5f;
        vert->uv[2] = 1.0f;
        vert->uv[3] = 1.0f;
        break;
      case 2:
        vert->uv[0] = 0.5f;
        vert->uv[1] = 0.0f;
        vert->uv[2] = 1.0f;
        vert->uv[3] = 0.5f;
        break;
      case 3:
        vert->uv[0] = 0.0f;
        vert->uv[1] = 0.5f;
        vert->uv[2] = 0.5f;
        vert->uv[3] = 1.0f;
        break;
      }
    }
  }
  else
  {
    if (lbl_8026A6F8->colors[0][3] == 0.0f && lbl_8026A6F8->colors[1][3] == 0.0f &&
        lbl_8026A6F8->colors[2][3] == 0.0f && lbl_8026A6F8->colors[3][3] == 0.0f)
    {
      return;
    }
  }
  fn_8018548C();
  fn_8018481C(0);
  fn_801827CC(lbl_8026A6F8->unk_137C);
  fn_80193334(lbl_8026A6F8->unk_13BC);
  fn_80190954(lbl_8026A6F8->texture, lbl_8026A6F8->verts, 0);
}
