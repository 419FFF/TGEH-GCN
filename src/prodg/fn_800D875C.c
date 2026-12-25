#include "common.h"

typedef struct WarpVec { f32 x, y, z, w; } WarpVec;
typedef struct WarpNode { u8 pad0[0x2c]; void **shape; } WarpNode;
typedef struct WarpObj { u8 pad0[0x2c]; WarpNode *node; } WarpObj;
extern s32 lbl_8026C32C;
extern s32 lbl_8026A8FC;
extern WarpVec lbl_80216E60;
extern s32 lbl_8026C6F0;
extern WarpObj *lbl_8026BE9C;
extern char lbl_801CA224[];
extern char lbl_801CA230[];
extern char lbl_801CA238[];
extern char lbl_801CA248[];
extern void fn_800D5C00(void);
extern void fn_8005B068(s32);
extern WarpObj *fn_800ADFD8(char *);
extern void fn_8016FFF0(WarpNode *, f32 (*)[4]);
extern void fn_8012F8AC(s32, WarpObj *, WarpObj *);
extern void fn_800AEEA8(WarpObj *);
extern void fn_8016FB30(WarpNode *, f32 (*)[4], s32);
extern void fn_8016FEC0(WarpNode *);
extern void fn_8016EFA4(WarpNode *, void *);
extern void fn_8016F350(void *, WarpNode *, s32);
extern void fn_800D5BD8(void);
extern void fn_800680EC(char *);
extern void fn_800D4608(void);

static inline void CopyWarpVec(WarpVec *d, WarpVec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void AttachNode(WarpObj *obj, WarpNode *node) {
    fn_8016F350(*obj->node->shape, node, 8);
}

static inline void WarpPlayer(WarpObj *player, WarpObj *dest) {
    f32 mtx[4][4];

    fn_8016FFF0(dest->node, mtx);
    fn_8016FB30(lbl_8026BE9C->node, mtx, 0);
    fn_8016FEC0(lbl_8026BE9C->node);
    fn_8016EFA4(lbl_8026BE9C->node, *lbl_8026BE9C->node->shape);
}

void fn_800D875C(void) {
    f32 mtx[4][4];
    WarpObj *obj;
    WarpObj *door;
    WarpObj *dest;

    fn_800D5C00();
    lbl_8026A8FC = 0;
    if (lbl_8026C32C == 0) {
        fn_8005B068(12);
        obj = fn_800ADFD8(lbl_801CA224);
        fn_8016FFF0(obj->node, mtx);
        CopyWarpVec(&lbl_80216E60, (WarpVec *)mtx[3]);
        door = fn_800ADFD8(lbl_801CA230);
        fn_8012F8AC(lbl_8026C6F0, door, door);
        fn_800AEEA8(door);
        dest = fn_800ADFD8(lbl_801CA238);
        fn_8016FFF0(dest->node, mtx);
        fn_8016FB30(lbl_8026BE9C->node, mtx, 0);
        fn_8016FEC0(lbl_8026BE9C->node);
        fn_8016EFA4(lbl_8026BE9C->node, *lbl_8026BE9C->node->shape);
        AttachNode(dest, lbl_8026BE9C->node);
        lbl_8026C32C = 1;
        fn_800D5BD8();
        fn_800680EC(lbl_801CA248);
        fn_800D4608();
    }
}
