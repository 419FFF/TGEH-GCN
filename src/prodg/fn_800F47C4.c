#include "common.h"

typedef struct { int tile; int unk4; int unk8; } CellF47C4;
typedef struct { int unk0; CellF47C4 cells[12][12]; char pad[0x900 - 4 - 0x6c0]; } RoomF47C4;
typedef struct { signed char row, col, x, y; } PosF47C4;
typedef struct { int unk0; RoomF47C4 rooms[4][6]; char pad[0xd804 - 4 - 4 * 6 * 0x900]; PosF47C4 player; } WorldF47C4;
extern WorldF47C4 *lbl_8026C3D0;
extern int lbl_801E2848[];
extern int fn_800F4AA0(RoomF47C4 *, signed char, signed char);
extern int fn_800F4B34(RoomF47C4 *, signed char, signed char);

void fn_800F47C4(PosF47C4 *pos, int dig)
{
    WorldF47C4 *world = lbl_8026C3D0;
    RoomF47C4 *room = &world->rooms[pos->row][pos->col];
    signed char x, y;
    int mask;

    if (dig) {
        mask = (signed char)fn_800F4AA0(room, pos->x, pos->y);
        room->cells[pos->x][pos->y].tile = lbl_801E2848[mask];
    }
    x = pos->x;
    y = pos->y - 1;
    if (fn_800F4B34(room, x, y)) {
        mask = (signed char)fn_800F4AA0(room, x, y);
        room->cells[x][y].tile = lbl_801E2848[mask];
    }
    x = pos->x - 1;
    y = pos->y;
    if (fn_800F4B34(room, x, y)) {
        mask = (signed char)fn_800F4AA0(room, x, y);
        room->cells[x][y].tile = lbl_801E2848[mask];
    }
    x = pos->x - 1;
    y = pos->y - 1;
    if (fn_800F4B34(room, x, y)) {
        mask = (signed char)fn_800F4AA0(room, x, y);
        room->cells[x][y].tile = lbl_801E2848[mask];
    }
    if (dig) {
        world->player = *pos;
    }
}
