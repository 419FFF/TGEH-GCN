#include "common.h"

struct Grid_8012D070 {
    char pad0[0x68];
    int width;
    int height;
    char pad70[0x54];
    unsigned char *flags;
};
struct Cell_8012D070 {
    short id;
    unsigned char flags;
    unsigned char pad;
};
struct Cells_8012D070 {
    int x0;
    struct Cell_8012D070 *data;
};
struct Map_8012D070 {
    int x0;
    struct Grid_8012D070 *grid;
    int size;
    int x;
    int y;
    int left;
    int top;
    int right;
    int bottom;
    struct Cells_8012D070 *cells;
};
struct Point_8012D070 {
    int x;
    int y;
};
struct Game_8012D070 {
    char pad0[0x2c];
    int x2c;
};
extern struct Game_8012D070 *lbl_8026BE9C;
extern void fn_8016FFF0(int, float (*)[4]);
extern void fn_8012D96C(struct Grid_8012D070 *, float *, int *);
extern float fn_80185674(float);
extern void fn_8012CB6C(struct Map_8012D070 *);

void fn_8012D070(struct Map_8012D070 *map, struct Point_8012D070 *pos, int a, int b, int fade)
{
    float mtx[4][4];
    int center[2];
    int half, index, n, x, y;
    inline void set(struct Point_8012D070 *p, int px, int py) { p->x = px; p->y = py; }
    inline void sub(struct Point_8012D070 *d, struct Point_8012D070 *s, int px, int py)
    {
        d->x = s->x - px;
        d->y = s->y - py;
    }

    if (fade) {
        fn_8016FFF0(lbl_8026BE9C->x2c, mtx);
        fn_8012D96C(map->grid, mtx[3], center);
    }
    map->x = pos->x;
    half = map->size / 2;
    map->y = pos->y;
    map->left = pos->x - half;
    map->top = pos->y - half;
    map->right = pos->x + half;
    map->bottom = pos->y + half;
    index = map->left + map->top * map->grid->width;
    {
        struct Point_8012D070 start;
        struct Point_8012D070 local;
        struct Point_8012D070 other;

        set(&start, map->left, map->top);
        sub(&local, &start, map->left, map->top);
    }
    n = 0;
    for (y = map->top; y != map->bottom + 1; y++) {
        for (x = map->left; x != map->right + 1; x++) {
            map->cells->data[n].flags = 0;
            map->cells->data[n].id = -1;
            if (y < map->grid->height && y >= 0 && x < map->grid->width && x >= 0 &&
                (map->grid->flags[index] & 2) && (map->grid->flags[index] & 1)) {
                int level = 0;
                if (fade) {
                    struct Point_8012D070 d;
                    float dist;
                    d.x = center[0] - x;
                    d.y = center[1] - y;
                    dist = fn_80185674((float)(d.x * d.x + d.y * d.y)) * 0.6f;
                    if (dist < 0.1f)
                        dist = 0.1f;
                    level = (int)(16.0f / dist);
                }
                map->cells->data[n].flags |= 0x10;
                if (map->grid->flags[index] & 4)
                    level += 4;
                else
                    level += 1;
                if (level > 0xf)
                    level = 0xf;
                map->cells->data[n].flags |= level;
            }
            n++;
            index++;
        }
        index += map->grid->width - map->size;
    }
    fn_8012CB6C(map);
}
