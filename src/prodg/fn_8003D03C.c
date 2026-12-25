#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_3D03C;
typedef struct {
    s32 x, y;
} IVec2_3D03C;
typedef struct Grid_3D03C {
    u8 pad0[0x68];
    s32 width;
    s32 height;
    u8 pad70[4];
    f32 cellSize;
    u8 pad78[0xB0 - 0x78];
    Vec4_3D03C origin;
    u8 padC0[4];
    u8 *flags;
    u8 padC8[0xF4 - 0xC8];
    s32 numLinks;
    struct Grid_3D03C **links;
} Grid_3D03C;
typedef struct {
    u8 pad0[8];
    Grid_3D03C *grid;
    u8 padC[0x110 - 0xC];
    IVec2_3D03C cell;
} Level_3D03C;
typedef struct {
    u8 pad0[0x6C];
    Level_3D03C *level;
    u8 pad70[0x138 - 0x70];
    s8 anim;
    u8 pad139[0x144 - 0x139];
    Vec4_3D03C pos;
    u8 pad154[0x26C - 0x154];
    void *unk26C;
    u8 pad270[0x72C - 0x270];
    Vec4_3D03C dir;
    f32 unk73C;
    Grid_3D03C *prevGrid;
    s8 prevAnim;
} Actor_3D03C;
extern s32 fn_80040E00(Level_3D03C *, Vec4_3D03C *, s32);
extern s32 fn_8012D044(s32, IVec2_3D03C *);
extern void fn_8012D96C(Grid_3D03C *, Vec4_3D03C *, IVec2_3D03C *);
extern f32 fn_8018566C(f32);
extern void fn_80185E34(Vec4_3D03C *, Vec4_3D03C *, Vec4_3D03C *);
extern void fn_801863D0(Vec4_3D03C *, f32);
extern void fn_80185D18(Vec4_3D03C *, Vec4_3D03C *);
extern void fn_8012D058(s32, s32, IVec2_3D03C *);
extern s32 fn_8012D7A4(Grid_3D03C *, IVec2_3D03C *, Vec4_3D03C *);
extern f32 fn_80186070(Vec4_3D03C *);
extern s32 fn_8012D464(Grid_3D03C *, void *, s32);
extern void fn_8003CA28(void *, void *);
extern void fn_80040B94(Level_3D03C *);

s32 fn_8003D03C(void *owner, Actor_3D03C *actor, Vec4_3D03C *target) {
    Vec4_3D03C diff;
    Vec4_3D03C step;
    IVec2_3D03C cell;
    Grid_3D03C *grid;
    s32 index;
    s32 offset;
    s32 i;
    s32 tried;
    f32 length;

    if (fn_80040E00(actor->level, &actor->pos, 0)) {
        grid = actor->level->grid;
        if (grid->flags[fn_8012D044(grid->width, &actor->level->cell)] & 0x40) {
            fn_8012D96C(grid, target, &cell);
            index = fn_8012D044(grid->width, &cell);
            if (index < 0 || index >= grid->width * grid->height || (grid->flags[index] & 3) != 3) {
                for (i = 0; i < grid->numLinks; i++) {
                    fn_8012D96C(grid->links[i], target, &cell);
                    if (cell.x >= 0 && cell.x < grid->links[i]->width && cell.y >= 0 && cell.y < grid->links[i]->height) {
                        grid = grid->links[i];
                        break;
                    }
                }
                if (actor->level->grid != grid) {
                    fn_80185E34(&diff, &grid->origin, &actor->level->grid->origin);
                    tried = 0;
                    while (1) {
                        Vec4_3D03C *p = &step;
                        if (fn_8018566C(diff.x) > fn_8018566C(diff.z)) {
                            if (diff.x > 0.0f) {
                                step.x = 1.0f;
                                p->y = 0.0f;
                                p->z = 0.0f;
                                offset = 1;
                            } else {
                                step.x = -1.0f;
                                p->y = 0.0f;
                                p->z = 0.0f;
                                offset = -1;
                            }
                        } else if (diff.z > 0.0f) {
                            step.x = 0.0f;
                            p->y = 0.0f;
                            p->z = 1.0f;
                            offset = grid->width;
                        } else {
                            step.x = 0.0f;
                            p->y = 0.0f;
                            p->z = -1.0f;
                            offset = -grid->width;
                        }
                        target->x = step.x;
                        target->y = step.y;
                        target->z = step.z;
                        fn_801863D0(target, actor->level->grid->cellSize);
                        fn_80185D18(target, &actor->pos);
                        fn_8012D96C(grid, target, &cell);
                        index = fn_8012D044(grid->width, &cell);
                        if (index < 0 || index >= grid->width * grid->height || !(grid->flags[index] & 0x40)) {
                            index += offset;
                        }
                        if (index >= 0 && index < grid->width * grid->height && (grid->flags[index] & 0x40)) {
                            fn_8012D058(grid->width, index, &cell);
                            fn_8012D7A4(grid, &cell, target);
                            fn_80185E34(&actor->dir, target, &actor->pos);
                            actor->dir.y = 0.0f;
                            length = fn_80186070(&actor->dir);
                            actor->unk73C = 0.0f;
                            actor->dir.w = length;
                            fn_801863D0(&actor->dir, 1.0f / length);
                            if (actor->anim != -1) {
                                actor->prevGrid = actor->level->grid;
                                actor->prevAnim = actor->anim;
                                actor->anim = fn_8012D464(grid, owner, 1);
                            }
                            if (actor->unk26C != 0) {
                                fn_8003CA28(owner, actor->unk26C);
                            }
                            fn_80040B94(actor->level);
                            actor->level->grid = grid;
                            return 1;
                        }
                        if (!tried) {
                            tried = 1;
                            if (step.x != 0.0f) {
                                diff.x = 0.0f;
                            } else {
                                diff.z = 0.0f;
                            }
                        } else {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
