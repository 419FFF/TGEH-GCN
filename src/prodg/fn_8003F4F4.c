#include "common.h"

typedef struct {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char flags;
    unsigned char unk3;
} Tile3F4F4;

typedef struct {
    int unk0;
    Tile3F4F4 *tiles;
} Data3F4F4;

typedef struct {
    int unk0;
    char unk4[8];
    int size;
    char pad10[0x18];
    Data3F4F4 *data;
} Grid3F4F4;

typedef struct {
    int x;
    int y;
} Cell3F4F4;

typedef struct {
    float x;
    float y;
} Flt23F4F4;

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec3F4F4;

extern void fn_8012D910(void *, Vec3F4F4 *, Cell3F4F4 *);
extern float fn_80185F84(Flt23F4F4 *, Flt23F4F4 *);
extern void fn_8012D550(void *, Cell3F4F4 *, Flt23F4F4 *);
extern void fn_80185E34(Vec3F4F4 *, Vec3F4F4 *, Vec3F4F4 *);
extern void fn_80186174(Vec3F4F4 *);
extern void fn_8003F2DC(int, Vec3F4F4 *, Vec3F4F4 *, float, float, Vec3F4F4 *, int, float);

int fn_8003F4F4(Grid3F4F4 *grid, int arg1, Vec3F4F4 *pos, int arg3, float f1, float f2, int arg4, float f3) {
    Vec3F4F4 v;
    Vec3F4F4 dir;
    Cell3F4F4 start;
    Flt23F4F4 a;
    Flt23F4F4 b;
    Cell3F4F4 cell;
    Flt23F4F4 out;
    Tile3F4F4 *tile;
    float best;
    float dist;
    int bestIndex;
    int index;
    int x;
    int y;
    int ret;

    fn_8012D910(grid->unk4, pos, &start);
    tile = grid->data->tiles;
    index = 0;
    bestIndex = -1;
    best = 3.4028235e+38f;
    for (y = 0; y != grid->size; y++) {
        for (x = 0; x != grid->size; x++) {
            if ((tile->flags & 0x50) == 0x50) {
                a.x = start.x;
                a.y = start.y;
                b.x = x;
                b.y = y;
                dist = fn_80185F84(&a, &b);
                if (dist < best) {
                    best = dist;
                    bestIndex = index;
                    cell.x = x;
                    cell.y = y;
                }
            }
            index++;
            tile++;
        }
    }
    if (bestIndex != -1) {
        fn_8012D550(grid->unk4, &cell, &out);
        v.x = out.x;
        v.z = out.y;
        v.y = pos->y;
        fn_80185E34(&dir, &v, pos);
        fn_80186174(&dir);
        fn_8003F2DC(arg1, pos, &v, f1, f2, &dir, arg4, f3);
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}
