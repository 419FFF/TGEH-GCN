#include "common.h"

typedef struct Anim_8004A8A4 {
    int a, b;
    float c;
} Anim_8004A8A4;
typedef struct Anims_8004A8A4 {
    int pad0[2];
    Anim_8004A8A4 *normal[3];
    int pad14[9];
    Anim_8004A8A4 *alt[3];
} Anims_8004A8A4;
extern unsigned int fn_80185B68(void);
extern void fn_800B39CC(void *, int, int, int, float, float);

int fn_8004A8A4(char *self, Anims_8004A8A4 *anims, int flags) {
    int alt = 0;
    unsigned int n;
    unsigned int pick;
    Anim_8004A8A4 *anim;

    if (flags & 0x10) {
        alt = 1;
    }
    n = 0;
    if (alt && anims->alt[0]) {
        n = 1;
        if (anims->alt[1]) {
            n = 2;
            if (anims->alt[2]) {
                n = 3;
            }
        }
    }
    if (n == 0 && anims->normal[0]) {
        n = 1;
        if (anims->normal[1]) {
            n = 2;
            if (anims->normal[2]) {
                n = 3;
            }
        }
    }
    if (n == 0) {
        return 0;
    }
    anim = 0;
    pick = fn_80185B68() % n;
    if (alt) {
        if (pick == 0) anim = anims->alt[0];
        if (pick == 1) anim = anims->alt[1];
        if (pick == 2) anim = anims->alt[2];
    }
    if (anim == 0) {
        if (pick == 0) anim = anims->normal[0];
        if (pick == 1) anim = anims->normal[1];
        if (pick == 2) anim = anims->normal[2];
    }
    fn_800B39CC(self + 0x64, 1, anim->a, anim->b, anim->c, 0.2f);
    return 1;
}
