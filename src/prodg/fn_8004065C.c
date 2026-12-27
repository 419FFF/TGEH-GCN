#include "common.h"

typedef struct NavVec2 {
    f32 x;
    f32 y;
} NavVec2;

typedef struct NavVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} NavVec4;

typedef struct NavCell {
    s32 x;
    s32 y;
} NavCell;

typedef struct NavFlags {
    u8 cells[1];
} NavFlags;

typedef struct NavArea {
    u8 unk0[0x68];
    s32 width;
    s32 height;
    u8 unk70[4];
    f32 radius;
    u8 unk78[0x4C];
    NavFlags *flags;
} NavArea;

typedef struct NavGrid {
    u32 unk0;
    NavArea *area;
    s32 size;
    u8 unkC[8];
    s32 originX;
    s32 originY;
} NavGrid;

typedef struct NavTile {
    u8 unk0[2];
    u8 flags;
    u8 unk3;
} NavTile;

typedef struct NavMap {
    u8 unk0[4];
    NavTile *tiles;
    u8 unk8[4];
    u16 current;
} NavMap;

typedef struct NavAgent {
    s32 active;
    NavGrid grid;
    u8 unk20[8];
    NavMap *map;
    u8 unk2C[0xEC];
    u8 path[0x4B0];
    s32 pathResult;
    u8 unk5CC[8];
    f32 goalX;
    u8 unk5D8[4];
    f32 goalZ;
} NavAgent;

void fn_8012D910(NavGrid *grid, NavVec4 *pos, NavCell *cell);
void fn_80186100(NavVec2 *v);
void fn_80005EFC(NavVec2 *v, f32 angle);
s32 fn_8012D044(s32 width, NavCell *cell);
void fn_8012D550(NavGrid *grid, NavCell *cell, NavVec4 *out);
s32 fn_8001BA84(NavMap *map, s32 index, void *path, s32 max);
s32 fn_8001B9B0(NavMap *map, void *path, s32 count);

static inline s32 isBorder(NavArea *area, NavCell *cell)
{
    if (cell->x == 0 || cell->x == area->width - 1 || cell->y == 0 || cell->y == area->height - 1) {
        return 1;
    }
    if (area->flags->cells[fn_8012D044(area->width, cell)] & 4) {
        return 1;
    }
    return 0;
}

static inline void toWorld(NavGrid *grid, NavCell *cell, NavCell *out)
{
    out->x = cell->x + grid->originX;
    out->y = cell->y + grid->originY;
}

s32 fn_8004065C(NavAgent *agent, NavVec4 *pos, NavVec4 *target)
{
    NavVec2 dirs[15];
    NavVec4 out;
    NavVec4 pt;
    NavCell start;
    NavCell cell;
    s32 found;
    s32 steps;
    s32 count;
    s32 i;
    s32 j;

    if (agent->active == 0) {
        return 3;
    }
    fn_8012D910(&agent->grid, pos, &start);
    if (start.x < 0 || start.x >= agent->grid.size || start.y < 0 || start.y >= agent->grid.size) {
        return 1;
    }

    dirs[0].x = target->x - pos->x;
    dirs[0].y = target->z - pos->z;
    fn_80186100(&dirs[0]);

    steps = 3;
    for (i = 0; i != 3; i++) {
        f32 angle;

        dirs[2 * i + 1].x = dirs[0].x;
        dirs[2 * i + 1].y = dirs[0].y;
        dirs[2 * i + 2].x = dirs[0].x;
        dirs[2 * i + 2].y = dirs[0].y;
        angle = (f32)(i + 1) * 1.5707963f / (f32)steps;
        fn_80005EFC(&dirs[2 * i + 1], -angle);
        fn_80005EFC(&dirs[2 * i + 2], angle);
    }

    found = -1;
    for (i = 0; i != 15; i++) {
        for (j = 4; j != -1; j--) {
            f32 dist;

            dist = agent->grid.area->radius * 3.0f * (f32)(j + 1) / 5.0f;
            pt.x = dirs[i].x * dist + target->x;
            pt.y = 0.0f;
            pt.z = dirs[i].y * dist + target->z;
            fn_8012D910(&agent->grid, &pt, &cell);
            if (cell.x >= 0 && cell.x < agent->grid.size && cell.y >= 0 && cell.y < agent->grid.size) {
                s32 index = cell.x + cell.y * agent->grid.size;

                if ((agent->map->tiles[index].flags & 0x50) == 0x50 && index != agent->map->current) {
                    NavArea *area = agent->grid.area;
                    NavCell world;

                    found = index;
                    toWorld(&agent->grid, &cell, &world);
                    if (isBorder(area, &world)) {
                        fn_8012D550(&agent->grid, &cell, &out);
                        out.z = out.y;
                        out.y = target->y;
                    } else {
                        out.y = target->y;
                        out.x = pt.x;
                        out.z = pt.z;
                    }
                }
            }
            if (found != -1) {
                break;
            }
        }
        if (found != -1) {
            break;
        }
    }
    if (found == -1) {
        return 2;
    }
    count = fn_8001BA84(agent->map, found, agent->path, 0x12C);
    agent->pathResult = fn_8001B9B0(agent->map, agent->path, count);
    agent->goalX = out.x;
    agent->goalZ = out.z;
    return 0;
}
