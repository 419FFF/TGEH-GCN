#include "common.h"

typedef struct SceneNode {
    u8 pad0[0x20];
    u16 flags;
} SceneNode;

typedef struct Actor {
    u8 pad0[0x2C];
    SceneNode *node;
} Actor;

extern Actor *lbl_8026BE9C;
extern s32 lbl_8026A580;
extern s32 lbl_8026A584;
extern f32 lbl_8026BCBC;
extern f32 lbl_8026BCC4;
s32 fn_80129604(Actor *, const char *);
void fn_80128E50(s32);
void fn_8016FFF0(SceneNode *, f32 (*)[4]);
void fn_8016FB30(SceneNode *, f32 (*)[4], s32);
void fn_8016FEC0(SceneNode *);
SceneNode *fn_80170404(SceneNode *, const char *, s32);

void fn_800833BC(void) {
    f32 mtx[4][4];
    Actor *actor = lbl_8026BE9C;
    SceneNode *node = actor->node;

    fn_80128E50(fn_80129604(actor, "SFX_SlideAttack"));
    fn_8016FFF0(node, mtx);
    mtx[3][1] += 10000.0f;
    fn_8016FB30(node, mtx, 0);
    fn_8016FEC0(node);
    lbl_8026A580 = 1;
    lbl_8026A584 = 0;
    lbl_8026BCBC = 0.0f;
    lbl_8026BCC4 = -1.0f;
    fn_80170404(actor->node, "mallet", 0)->flags |= 1;
}
