#include "common.h"

typedef struct { s32 x, y; } IVec_8003F184;
typedef struct { u8 a, b, flags, d; } Cell_8003F184;
typedef struct { s32 unk0; Cell_8003F184 *cells; } Map_8003F184;
typedef struct {
    s32 unk0;
    u8 grid[8];
    s32 size;
    u8 pad10[0x18];
    Map_8003F184 *map;
} O_8003F184;
extern void fn_8012D070(void *, void *, void *, s32, s32);
extern void fn_8012D910(void *, void *, IVec_8003F184 *);
extern s32 fn_8012D044(s32, IVec_8003F184 *);
extern void fn_8001B358(Map_8003F184 *, u8, u8);

void fn_8003F184(O_8003F184 *p, s32 a, s32 b) {
    IVec_8003F184 v;
    fn_8012D070(p->grid, (u8 *)p + 0x110, (u8 *)p + 0x108, a, b);
    fn_8012D910(p->grid, (u8 *)p + 0xFC, &v);
    p->unk0 = 0;
    if (v.x >= 0 && v.x < p->size && v.y >= 0 && v.y < p->size) {
        if (p->map->cells[fn_8012D044(p->size, &v)].flags & 0x10) {
            fn_8001B358(p->map, v.x, v.y);
            p->unk0 = 1;
        }
    }
}
