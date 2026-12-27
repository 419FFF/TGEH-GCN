#include "common.h"

typedef struct { f32 m[4][4]; } M11FDA0;
typedef struct { char pad0[0x20]; u16 flags; } Node11FDA0;
typedef struct { char pad0[0x2c]; Node11FDA0 *node; } Obj11FDA0;
extern Obj11FDA0 *lbl_8026C53C;
extern Obj11FDA0 *lbl_8026C540;
extern Obj11FDA0 *lbl_8026C544;
extern int fn_8011A61C(Node11FDA0 *);
extern void fn_80170440(Node11FDA0 *, int);
extern void fn_800226E0(Obj11FDA0 *);
extern void fn_80186980(M11FDA0 *);
extern void fn_8016FB30(Node11FDA0 *, M11FDA0 *, int);
extern void fn_8016FEC0(Node11FDA0 *);
extern void fn_800AF430(Obj11FDA0 *);
extern void fn_8011B3B0(Obj11FDA0 *);

int fn_8011FDA0(void) {
    M11FDA0 m;
    u16 a, b, c;

    if (!fn_8011A61C(lbl_8026C53C->node) || !fn_8011A61C(lbl_8026C540->node) || !fn_8011A61C(lbl_8026C544->node)) {
        return 0;
    }
    a = lbl_8026C53C->node->flags;
    b = lbl_8026C540->node->flags;
    c = lbl_8026C544->node->flags;
    fn_80170440(lbl_8026C53C->node, 1);
    fn_80170440(lbl_8026C540->node, 1);
    fn_80170440(lbl_8026C544->node, 1);
    fn_800226E0(lbl_8026C53C);
    fn_800226E0(lbl_8026C540);
    fn_800226E0(lbl_8026C544);
    fn_80186980(&m);
    fn_8016FB30(lbl_8026C53C->node, &m, 0);
    fn_8016FEC0(lbl_8026C53C->node);
    fn_8016FB30(lbl_8026C540->node, &m, 0);
    fn_8016FEC0(lbl_8026C540->node);
    fn_8016FB30(lbl_8026C544->node, &m, 0);
    fn_8016FEC0(lbl_8026C544->node);
    fn_800AF430(lbl_8026C53C);
    fn_800AF430(lbl_8026C540);
    fn_800AF430(lbl_8026C544);
    if (a & 1) {
        fn_80170440(lbl_8026C53C->node, 0);
    }
    if (b & 1) {
        fn_80170440(lbl_8026C540->node, 0);
    }
    if (c & 1) {
        fn_80170440(lbl_8026C544->node, 0);
    }
    fn_8011B3B0(lbl_8026C53C);
    fn_8011B3B0(lbl_8026C540);
    fn_8011B3B0(lbl_8026C544);
    return 1;
}
