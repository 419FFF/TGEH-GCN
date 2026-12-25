#include "common.h"

typedef struct { float x, y, z; } Vec9C564;
typedef struct {
    Vec9C564 pos[25];
    Vec9C564 vel[25];
    int life;
    void *tex;
} Fx9C564;
extern Fx9C564 lbl_802056AC[];
extern int lbl_8026BDA8;
extern void fn_8009786C(void *, Vec9C564 *, int, float, float, float);
void fn_8009C564(void) {
    int i;
    int j;

    for (i = 0; i < lbl_8026BDA8; i++) {
        Vec9C564 *pos = lbl_802056AC[i].pos;
        Vec9C564 *vel = lbl_802056AC[i].vel;
        if (--lbl_802056AC[i].life == 0) {
            void *tex;
            lbl_8026BDA8--;
            tex = lbl_802056AC[i].tex;
            lbl_802056AC[i] = lbl_802056AC[lbl_8026BDA8];
            i--;
            lbl_802056AC[lbl_8026BDA8].tex = tex;
        } else {
            for (j = 0; j < 25; j++) {
                pos->x += vel->x;
                pos->y += vel->y;
                pos->z += vel->z;
                pos++;
                vel->y -= 5.0f;
                vel++;
                fn_8009786C(lbl_802056AC[i].tex, &lbl_802056AC[i].pos[j], j, 1.0f, 0.2f, 1.0f);
            }
        }
    }
}
