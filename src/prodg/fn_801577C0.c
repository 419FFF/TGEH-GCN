#include "common.h"

typedef struct { u16 a; u16 used; char rest[0x20]; } Cell;
typedef struct { u16 flags; u16 w; u16 h; u16 pad; Cell *cells; Cell **grid; } Map;
extern void fn_801341C8(char *, const char *);
extern int fn_8013424C(const char *);
extern void fn_80134090(char *, const char *);
extern int fn_80183D48(const char *);
extern void *fn_80165320(const char *);
extern void fn_801653A0(void *, int);
extern void *fn_801653A8(void *);
extern void *fn_8015AE24(void *, int);
extern void fn_80165504(void *);
extern void fn_80164FE0(const char *, Map **);

Map *fn_801577C0(const char *path) {
    char name[256];
    Map *map;
    void *file;
    u32 x, y;

    fn_801341C8(name, path);
    name[fn_8013424C(name) - 3] = 0;
    fn_80134090(name, "banb");
    if (fn_80183D48(name)) {
        file = fn_80165320(name);
        fn_801653A0(file, 1);
        map = fn_801653A8(file);
        map->flags |= 1;
        map->grid = fn_801653A8(file);
        map->cells = fn_8015AE24(file, map->w * map->h);
        for (y = 0; y < map->h; y++) {
            for (x = 0; x < map->w; x++) {
                if (map->cells[x].used != 0) {
                    map->grid[y * map->w + x] = &map->cells[y * map->w + x];
                }
            }
        }
        fn_801653A0(file, 0);
        fn_80165504(file);
        return map;
    }
    if (fn_80183D48(path)) {
        fn_80164FE0(path, &map);
        return map;
    }
    return 0;
}
