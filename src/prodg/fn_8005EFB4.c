#include "common.h"

typedef struct { float x, y, z, w; } V_8005EFB4;
struct S_8005EFB4 { char pad[0x20]; unsigned short flags; };
struct O_8005EFB4 { char pad[0x2C]; struct S_8005EFB4 **p; };
extern struct O_8005EFB4 **lbl_8026A430;
extern unsigned int lbl_8026A434;
extern struct O_8005EFB4 **lbl_8026BE50;
extern int fn_8005EF04(struct O_8005EFB4 *, void *, V_8005EFB4 *);

static inline void copy_8005EFB4(V_8005EFB4 *d, V_8005EFB4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

int fn_8005EFB4(void *a, V_8005EFB4 *b, V_8005EFB4 *c) {
    V_8005EFB4 v;
    int result = 0;
    unsigned int i;

    copy_8005EFB4(&v, b);
    for (i = 0; i < lbl_8026A434; i++) {
        if (lbl_8026A430 == lbl_8026BE50) {
            struct S_8005EFB4 **q = lbl_8026A430[i]->p;
            if (q && ((*q)->flags & 1))
                continue;
        }
        if (fn_8005EF04(lbl_8026A430[i], a, &v)) {
            if (c == 0)
                return 1;
            result = 1;
        }
    }
    if (c)
        copy_8005EFB4(c, &v);
    return result;
}
