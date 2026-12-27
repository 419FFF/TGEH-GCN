#include "common.h"

typedef struct { s32 unk0; void *data; } AnimCell;
typedef struct { s32 unk0; AnimCell *cells; } AnimRow;
typedef struct { char pad0[0x18]; void *tex; char pad1C[0x1C]; } AnimSub;
typedef struct { char pad0[0x18]; u32 numSubs; AnimSub *subs; char pad20[0x110]; } AnimBlock;
typedef struct {
    AnimRow *rows;
    AnimBlock *blocks;
    char pad8[0x10];
    s16 numCols;
    char pad1A[6];
    u32 numRows;
    s16 numBlocks;
    u16 flags;
} AnimHeader;
extern void *fn_801653A8(void *);
extern void *fn_8018DAE4(void *);

AnimHeader *fn_8017B18C(void *file) {
    AnimHeader *p;
    u32 i, j;

    p = fn_801653A8(file);
    p->rows = fn_801653A8(file);
    for (i = 0; i < p->numRows; i++) {
        p->rows[i].cells = fn_801653A8(file);
        for (j = 0; j < p->numCols; j++)
            p->rows[i].cells[j].data = fn_801653A8(file);
    }
    p->blocks = fn_801653A8(file);
    for (i = 0; i < p->numBlocks; i++)
        p->blocks[i].subs = fn_801653A8(file);
    for (i = 0; i < p->numBlocks; i++) {
        for (j = 0; j < p->blocks[i].numSubs; j++) {
            if (p->blocks[i].subs[j].tex)
                p->blocks[i].subs[j].tex = fn_8018DAE4(file);
        }
    }
    p->flags = (p->flags & 1) | 2;
    return p;
}
