#include "common.h"
typedef struct ButtonMap {
  signed char slot[4];
  signed char action;
} ButtonMap;
extern ButtonMap lbl_80225E84[8];
extern int fn_800B01EC(void);
#define PICK1(dst, a, d) \
  if ((a) > -1) \
    (dst) = (a); \
  else \
    (dst) = (d);
#define PICK2(dst, a, b, d) \
  if ((a) > -1) \
    (dst) = (a); \
  else if ((b) > -1) \
    (dst) = (b); \
  else \
    (dst) = (d);
#define PICK3(dst, a, b, c, d) \
  if ((a) > -1) \
    (dst) = (a); \
  else if ((b) > -1) \
    (dst) = (b); \
  else if ((c) > -1) \
    (dst) = (c); \
  else \
    (dst) = (d);
void fn_8010DFE4(void)
{
  int slot0 = 0;
  int slot1 = 1;
  int slot2 = 2;
  int slot3 = 3;
  int slot4 = 4;
  int slot5 = 5;
  int slot6 = 6;
  int slot7 = 7;

  if (!(fn_800B01EC() & 0x200))
    slot6 = -1;
  if (!(fn_800B01EC() & 0x80))
    slot4 = -1;
  if (!(fn_800B01EC() & 0x100))
    slot1 = -1;
  if (!(fn_800B01EC() & 0x40))
    slot2 = -1;
  if (!(fn_800B01EC() & 0x8))
    slot5 = -1;
  if ((fn_800B01EC() ^ 1) & 1)
    slot7 = -1;
  if (!(fn_800B01EC() & 0x2))
    slot3 = -1;
  if (!(fn_800B01EC() & 0x4))
    slot0 = -1;

  lbl_80225E84[0].action = 0x15;
  PICK2(lbl_80225E84[0].slot[0], slot3, slot7, 0)
  PICK2(lbl_80225E84[0].slot[1], slot7, slot3, 0)
  PICK3(lbl_80225E84[0].slot[2], slot2, slot5, slot1, 0)
  PICK3(lbl_80225E84[0].slot[3], slot6, slot1, slot5, 0)

  lbl_80225E84[1].action = 0x13;
  PICK1(lbl_80225E84[1].slot[0], slot6, 1)
  PICK1(lbl_80225E84[1].slot[1], slot6, 1)
  PICK3(lbl_80225E84[1].slot[2], slot0, slot3, slot2, 1)
  PICK3(lbl_80225E84[1].slot[3], slot5, slot2, slot0, 1)

  lbl_80225E84[2].action = 0xb;
  PICK1(lbl_80225E84[2].slot[0], slot4, 2)
  PICK1(lbl_80225E84[2].slot[1], slot4, 2)
  PICK3(lbl_80225E84[2].slot[2], slot5, slot1, slot0, 2)
  PICK3(lbl_80225E84[2].slot[3], slot0, slot3, slot1, 2)

  lbl_80225E84[3].action = 0x16;
  PICK2(lbl_80225E84[3].slot[0], slot7, slot0, 3)
  PICK2(lbl_80225E84[3].slot[1], slot0, slot7, 3)
  PICK3(lbl_80225E84[3].slot[2], slot4, slot5, slot6, 3)
  PICK3(lbl_80225E84[3].slot[3], slot1, slot5, slot2, 3)

  lbl_80225E84[4].action = 0xa;
  PICK1(lbl_80225E84[4].slot[0], slot2, 4)
  PICK1(lbl_80225E84[4].slot[1], slot2, 4)
  PICK3(lbl_80225E84[4].slot[2], slot5, slot6, slot7, 4)
  PICK3(lbl_80225E84[4].slot[3], slot7, slot6, slot5, 4)

  lbl_80225E84[5].action = 0x12;
  PICK2(lbl_80225E84[5].slot[0], slot6, slot4, 5)
  PICK2(lbl_80225E84[5].slot[1], slot1, slot2, 5)
  PICK3(lbl_80225E84[5].slot[2], slot6, slot1, slot7, 5)
  PICK3(lbl_80225E84[5].slot[3], slot4, slot7, slot6, 5)

  lbl_80225E84[6].action = 0xc;
  PICK1(lbl_80225E84[6].slot[0], slot1, 6)
  PICK1(lbl_80225E84[6].slot[1], slot1, 6)
  PICK3(lbl_80225E84[6].slot[2], slot7, slot4, slot5, 6)
  PICK3(lbl_80225E84[6].slot[3], slot5, slot4, slot7, 6)

  lbl_80225E84[7].action = 0x11;
  PICK2(lbl_80225E84[7].slot[0], slot0, slot3, 7)
  PICK2(lbl_80225E84[7].slot[1], slot3, slot0, 7)
  PICK3(lbl_80225E84[7].slot[2], slot4, slot5, slot6, 7)
  PICK3(lbl_80225E84[7].slot[3], slot1, slot5, slot2, 7)
}
