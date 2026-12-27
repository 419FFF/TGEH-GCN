#include "common.h"

typedef struct { float x, y, z; } V;
typedef struct { int x, y; } Cell;
typedef struct { char unk0[8]; int width; char unkC[8]; int ox, oy; } Grid;
typedef struct {
    int active;
    Grid grid;
    char unk20[8];
    int file;
    char unk2C[0xEC];
    char text[0x4B0];
    int handle;
    char unk5CC[8];
    V pos;
} Self;

extern void fn_8012D910(Grid *grid, V *pos, Cell *cell);
extern int fn_8001BA84(int, int, char *, int);
extern int fn_8001B9B0(int, char *, int);

static inline void copy(V *d, const V *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void toWorld(Grid *g, Cell *c, Cell *w)
{
    w->x = c->x + g->ox;
    w->y = c->y + g->oy;
}

static inline int readText(Self *s, Cell *c)
{
    return fn_8001BA84(s->file, c->y * s->grid.width + c->x, s->text, 300);
}

static inline int finish(Self *s, Cell *c, V *p, int len)
{
    if (len) {
        Cell world;

        s->handle = fn_8001B9B0(s->file, s->text, len);
        toWorld(&s->grid, c, &world);
        copy(&s->pos, p);
        return 0;
    }
    return 2;
}

int fn_8003FBA0(Self *s, V *pos)
{
    Cell cell;

    if (!s->active)
        return 3;
    fn_8012D910(&s->grid, pos, &cell);
    if (cell.x < 0 || cell.x > s->grid.width - 1 || cell.y < 0 || cell.y > s->grid.width - 1)
        return 1;
    return finish(s, &cell, pos, readText(s, &cell));
}
