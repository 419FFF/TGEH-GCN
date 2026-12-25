#include "common.h"

extern void fn_8016EFA4(int, void *);
extern void fn_8011B3B0(void *);
struct N_8011FF54 { char pad[0x2C]; int *link; };
struct H_8011FF54 { char pad[0x2C]; struct N_8011FF54 *node; };
extern struct H_8011FF54 *lbl_8026C53C;
extern struct H_8011FF54 *lbl_8026C540;
extern struct H_8011FF54 *lbl_8026C544;

static inline void detach_8011FF54(struct N_8011FF54 *n) {
    if (n->link) fn_8016EFA4(*n->link, n);
}

int fn_8011FF54(void) {
    detach_8011FF54(lbl_8026C53C->node);
    detach_8011FF54(lbl_8026C540->node);
    detach_8011FF54(lbl_8026C544->node);
    fn_8011B3B0(lbl_8026C53C);
    fn_8011B3B0(lbl_8026C540);
    fn_8011B3B0(lbl_8026C544);
    return 1;
}
