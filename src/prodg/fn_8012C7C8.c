#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_8012C7C8;

typedef struct {
    s32 x, y;
} IVec2_8012C7C8;

typedef struct {
    f32 m[16];
} Mtx_8012C7C8;

typedef struct {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[0xC4 - 0x70];
    u8 *types;
} Grid_8012C7C8;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 flags;
    u8 unk3;
} Cell_8012C7C8;

typedef struct {
    u8 pad0[4];
    Cell_8012C7C8 *cells;
} Nav_8012C7C8;

typedef struct {
    u8 pad0[4];
    Grid_8012C7C8 *grid;
    s32 width;
    u8 padC[8];
    IVec2_8012C7C8 origin;
    u8 pad1C[8];
    Nav_8012C7C8 *nav;
} Map_8012C7C8;

typedef struct {
    u8 pad0[0x2C];
    void *node;
    u8 pad30[0xE4 - 0x30];
    Vec3_8012C7C8 center;
    Vec3_8012C7C8 size;
} Obj_8012C7C8;

extern void fn_8016FFF0(void *, Mtx_8012C7C8 *);
extern void fn_80187210(Vec3_8012C7C8 *, Mtx_8012C7C8 *);
extern void fn_8012D96C(Grid_8012C7C8 *, Vec3_8012C7C8 *, IVec2_8012C7C8 *);
extern s32 fn_8012D044(s32, IVec2_8012C7C8 *);

void fn_8012C7C8(Map_8012C7C8 *map, Obj_8012C7C8 *obj, u8 from, u8 to, u8 gfrom, u8 gto, f32 scale, Mtx_8012C7C8 *src)
{
    Mtx_8012C7C8 mtx;
    Vec3_8012C7C8 corner[4];
    Vec3_8012C7C8 pos;
    Vec3_8012C7C8 ext;
    IVec2_8012C7C8 found;
    IVec2_8012C7C8 cell;
    IVec2_8012C7C8 local;
    s32 minX, maxX, minY, maxY;
    s32 i, x, y;

    inline void setMtx(Mtx_8012C7C8 *d, f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7,
                       f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15)
    {
        d->m[0] = a0;
        d->m[1] = a1;
        d->m[2] = a2;
        d->m[3] = a3;
        d->m[4] = a4;
        d->m[5] = a5;
        d->m[6] = a6;
        d->m[7] = a7;
        d->m[8] = a8;
        d->m[9] = a9;
        d->m[10] = a10;
        d->m[11] = a11;
        d->m[12] = a12;
        d->m[13] = a13;
        d->m[14] = a14;
        d->m[15] = a15;
    }

    inline void set(Vec3_8012C7C8 *d, f32 vx, f32 vy, f32 vz)
    {
        d->x = vx;
        d->y = vy;
        d->z = vz;
    }

    inline void copy(Vec3_8012C7C8 *d, Vec3_8012C7C8 *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    inline void setI(IVec2_8012C7C8 *d, s32 vx, s32 vy)
    {
        d->x = vx;
        d->y = vy;
    }

    inline void toLocal(Map_8012C7C8 *m, IVec2_8012C7C8 *c, IVec2_8012C7C8 *out)
    {
        out->x = c->x - m->origin.x;
        out->y = c->y - m->origin.y;
    }

    if (src == 0) {
        fn_8016FFF0(obj->node, &mtx);
    } else {
        setMtx(&mtx, src->m[0], src->m[1], src->m[2], src->m[3], src->m[4], src->m[5], src->m[6], src->m[7],
               src->m[8], src->m[9], src->m[10], src->m[11], src->m[12], src->m[13], src->m[14], src->m[15]);
    }
    copy(&pos, &obj->center);
    copy(&ext, &obj->size);
    ext.x *= scale;
    ext.z *= scale;
    fn_80187210(&pos, &mtx);
    set(&corner[0], pos.x - ext.x, 0.0f, pos.z - ext.z);
    set(&corner[1], pos.x - ext.x, 0.0f, pos.z + ext.z);
    set(&corner[2], pos.x + ext.x, 0.0f, pos.z - ext.z);
    set(&corner[3], pos.x + ext.x, 0.0f, pos.z + ext.z);

    minX = 1000;
    maxX = -1000;
    minY = 1000;
    maxY = -1000;
    for (i = 0; i != 4; i++) {
        fn_8012D96C(map->grid, &corner[i], &found);
        if (found.x < minX) {
            minX = found.x;
        }
        if (found.x > maxX) {
            maxX = found.x;
        }
        if (found.y < minY) {
            minY = found.y;
        }
        if (found.y > maxY) {
            maxY = found.y;
        }
    }

    for (x = minX; x != maxX + 1; x++) {
        for (y = minY; y != maxY + 1; y++) {
            setI(&cell, x, y);
            if (gto != 0 && cell.x >= 0 && cell.x < map->grid->width && cell.y >= 0 && cell.y < map->grid->height) {
                s32 index = map->grid->width * cell.y + cell.x;

                if ((map->grid->types[index] & gfrom) == gfrom) {
                    map->grid->types[index] -= gfrom;
                    map->grid->types[index] |= gto;
                }
            }
            toLocal(map, &cell, &local);
            if (local.x >= 0 && local.x < map->width && local.y >= 0 && local.y < map->width) {
                s32 n = fn_8012D044(map->width, &local);

                if ((map->nav->cells[n].flags & from) == from) {
                    map->nav->cells[n].flags -= from;
                    map->nav->cells[n].flags |= to;
                }
            }
        }
    }
}
