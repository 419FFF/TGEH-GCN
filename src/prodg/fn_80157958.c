#include "common.h"

typedef struct { u8 pad0[8]; void *unk8; } N80157958;
typedef struct {
    u16 flags;
    u16 w;
    u16 h;
    u16 unk6;
    u32 unk8;
    void **tiles;
    N80157958 *unk10;
} M80157958;
extern void *lbl_8026CAE8;
void fn_801938C4(void *);
void fn_801938F8(void *);
void fn_80156B88(void *);
void fn_8015AF10(void *);
void fn_80169C38(void *);
s32 fn_8018CDE8(void *);

static inline int fn_80157958_owns(M80157958 *map) {
    return !(map->flags & 1);
}

void fn_80157958(s32 unused, M80157958 *map) {
    u32 i;

    fn_801938C4(lbl_8026CAE8);
    if (map != 0) {
        while (map->unk10 != 0) {
            fn_80156B88(map->unk10->unk8);
        }
    }
    fn_801938F8(lbl_8026CAE8);
    if (map != 0) {
        if (fn_80157958_owns(map)) {
            for (i = 0; i < map->w * map->h; i++) {
                fn_8015AF10(map->tiles[i]);
            }
            fn_80169C38(map->tiles);
        }
        if (!fn_8018CDE8(map)) {
            fn_80169C38(map);
        }
    }
}
