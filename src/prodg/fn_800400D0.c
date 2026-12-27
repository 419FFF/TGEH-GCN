#include "common.h"

typedef struct { u8 unk0; u8 unk1; u8 flags; u8 unk3; } Cell400D0;
typedef struct { char pad0[4]; Cell400D0 *cells; } Grid400D0;
typedef struct { char pad0[0x74]; f32 size; } Info400D0;
typedef struct { f32 x, y, z; } Vec400D0;
typedef struct {
    int state;
    int unk4;
    Info400D0 *info;
    int count;
    char pad10[0x28 - 0x10];
    Grid400D0 *grid;
    char pad2C[0x118 - 0x2c];
    int path[(0x5c8 - 0x118) / 4];
    int length;
    char pad5CC[8];
    Vec400D0 goal;
} Obj400D0;
extern f32 fn_80185B2C(void);
extern void fn_8012D550(void *, int *, f32 *);
extern f32 fn_80185674(f32);
extern f32 fn_8018566C(f32);
extern int fn_8001BA84(Grid400D0 *, int, int *, int);
extern int fn_8001B9B0(Grid400D0 *, int *, int);

int fn_800400D0(Obj400D0 *obj, Vec400D0 *target)
{
    int row, col, index, best, count;
    Cell400D0 *cell;
    f32 radius, nearest, scale, delta, random;
    int pos[2];
    f32 point[2];
    Vec400D0 chosen;
    f32 half;

    if (obj->state == 0) {
        return 3;
    }
    half = 0.5f;
    scale = obj->count * obj->info->size;
    random = fn_80185B2C();
    scale *= half;
    radius = (random * scale + scale) * half;
    nearest = 3.4028235e+38f;
    cell = obj->grid->cells;
    index = 0;
    best = -1;
    for (row = 0; row != obj->count; row++) {
        for (col = 0; col != obj->count; col++) {
            if ((cell->flags & 0x50) == 0x50) {
                pos[0] = col;
                pos[1] = row;
                fn_8012D550(&obj->unk4, pos, point);
                delta = radius - fn_80185674((point[0] - target->x) * (point[0] - target->x) + (point[1] - target->z) * (point[1] - target->z));
                if (fn_8018566C(delta) < nearest) {
                    best = index;
                    nearest = fn_8018566C(delta);
                    chosen.x = point[0];
                    chosen.z = point[1];
                }
            }
            index++;
            cell++;
        }
    }
    if (best != -1) {
        obj->goal.x = chosen.x;
        obj->goal.z = chosen.z;
        count = fn_8001BA84(obj->grid, best, obj->path, 300);
        if (count != 0) {
            obj->length = fn_8001B9B0(obj->grid, obj->path, count);
            return 0;
        }
    }
    return 2;
}
