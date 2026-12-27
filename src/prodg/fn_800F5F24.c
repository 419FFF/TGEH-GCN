#include "common.h"

#define CELL world->rooms[row][col].cells[x][y]
typedef struct 
{
  s32 kind;
  s32 tile;
  u8 variant;
} Cell_F5F24;
typedef struct 
{
  Cell_F5F24 cells[16][12];
} Room_F5F24;
typedef struct 
{
  s32 unk0;
  Room_F5F24 rooms[4][6];
} World_F5F24;
typedef struct 
{
  char unk0[0x30];
  u8 *pixels;
} Image_F5F24;
typedef struct 
{
  u8 row;
  u8 col;
  u8 x;
  u8 y;
} Pos_F5F24;
extern World_F5F24 *lbl_8026C3D0;
extern const char lbl_801CD118[];
extern Image_F5F24 *fn_80176DD4(const char *);
extern void fn_800F4514(s32, s32, s32, s32);
extern void fn_800F4770(s32, s32, s32, s32);
extern void fn_800F47C4(Pos_F5F24 *, s32);
extern void fn_80166CDC(Image_F5F24 *);
inline static s32 rgb(Image_F5F24 *image, s32 col, s32 row, s32 y, s32 x)
{
  u8 *p = ((image->pixels + (col * 0xC00)) + (row * 0x40)) + (y * 0x100);
  p += x * 4;
  return (p[2] | (p[1] << 8)) | (p[0] << 16);
}

inline s32 inline_fn(s32 arg0)
{
  return arg0;
}

void fn_800F5F24(void)
{
  World_F5F24 *world = lbl_8026C3D0;
  Image_F5F24 *image = fn_80176DD4(lbl_801CD118);
  s32 row;
  s32 col;
  s32 x;
  s32 y;
  Pos_F5F24 pos;
  for (col = 0; col < 6; col++)
  {
    for (row = 0; row < 4; row++)
    {
      for (y = 0; y < 12; y++)
      {
        for (x = 0; x < 16; x++)
        {
          CELL.variant = 0;
          switch (rgb(image, col, row, y, x))
          {
            case 0x6EA4C8:
              CELL.tile = 0x14;
              CELL.kind = 0;
              break;

            case 0:
              CELL.tile = 0;
              CELL.kind = 0;
              break;

            case 0xF4F9:
              CELL.tile = 0x14;
              CELL.kind = 1;
              fn_800F4514(row, col, x, y);
              break;

            case 0xFF:
              CELL.tile = 0;
              CELL.kind = 2;
              fn_800F4770(row, col, x, y);
              break;

            case 0x582FF:
              CELL.tile = 0x15;
              CELL.kind = 0;
              break;

            case 0x838383:
              CELL.tile = 0xB;
              CELL.kind = 0;
              break;

            case 0x828282:
              CELL.tile = 7;
              CELL.kind = 0;
              break;

            case 0x818181:
              CELL.tile = 8;
              CELL.kind = 0;
              break;

            case 0x808080:
              CELL.tile = 0xF;
              CELL.kind = 0;
              CELL.variant = 1;
              break;

            case 0x7F7F7F:
              CELL.tile = 0x10;
              CELL.variant = 3;
              CELL.kind = 0;
              break;

            case 0x7E7E7E:
              CELL.tile = 0x11;
              CELL.kind = 0;
              CELL.variant = 2;
              break;

            case 0x7D7D7D:
              CELL.tile = 0x12;
              CELL.kind = 0;
              CELL.variant = 2;
              break;

            case 0x7C7C7C:
              CELL.tile = 9;
              CELL.kind = 0;
              break;

            case 0x7B7B7B:
              CELL.tile = 0xD;
              CELL.kind = 0;
              break;

            case 0x7A7A7A:
              CELL.tile = 0x13;
              CELL.kind = 0;
              CELL.variant = 1;
              break;

            case 0x858585:
              CELL.tile = 0xA;
              CELL.kind = 0;
              break;

            case 0x848484:
              CELL.tile = 0xC;
              CELL.kind = 0;
              break;

          }

          pos.row = row;
          pos.col = col;
          pos.x = inline_fn(x);
          pos.y = y;
          fn_800F47C4(&pos, 0);
        }

      }

    }

  }

  fn_80166CDC(image);
}
