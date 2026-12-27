#include "common.h"

typedef struct { f32 x, y, z; } V100824;
typedef struct { f32 m[4][4]; } M100824;
typedef struct { char pad0[0x20]; u16 flags; } N100824;
typedef struct {
    char pad0[0x2c];
    N100824 *node;
    char pad30[0xe4 - 0x30];
    V100824 pos;
    char padF0[0x140 - 0xf0];
} P100824;
typedef struct { char pad0[0xba8]; P100824 *player; } O100824;
typedef struct { char pad0[0x100]; O100824 *obj; } S100824;
typedef struct { char pad0[0x10]; P100824 *unk10; char pad14[8]; f32 unk1C; char pad20[4]; u8 unk24; u8 unk25; char pad26[2]; s32 unk28; } H100824;
extern P100824 *lbl_8026BE9C;
extern void fn_8016FFF0(N100824 *, M100824 *);
extern void fn_80187210(V100824 *, M100824 *);
extern void fn_80186D08(M100824 *);
extern void fn_80186A68(M100824 *, M100824 *, M100824 *);
extern int fn_801616D0(void *, M100824 *, void *);

static inline void copy100824(V100824 *d, const V100824 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline int flip100824(const N100824 *n) {
    return n->flags ^ 1;
}

void fn_80100824(S100824 *self) {
    O100824 *obj = self->obj;

    if (flip100824(obj->player->node) & 1) {
        M100824 m1;
        M100824 m2;
        V100824 a;
        V100824 c;
        M100824 out;

        fn_8016FFF0(obj->player->node, &m1);
        fn_8016FFF0(lbl_8026BE9C->node, &m2);
        copy100824(&a, &obj->player->pos);
        fn_80187210(&a, &m1);
        m1.m[3][0] = a.x;
        m1.m[3][1] = a.y;
        m1.m[3][2] = a.z;
        copy100824(&c, &lbl_8026BE9C->pos);
        fn_80187210(&c, &m2);
        m2.m[3][0] = c.x;
        m2.m[3][1] = c.y;
        m2.m[3][2] = c.z;
        fn_80186D08(&m2);
        fn_80186A68(&out, &m1, &m2);
        if (fn_801616D0((char *)obj->player + 0xf0, &out, (char *)lbl_8026BE9C + 0xf0)) {
            H100824 *h = (H100824 *)((char *)lbl_8026BE9C + 0x140);
            if (h->unk25 == 0) {
                h->unk10 = obj->player;
                h->unk24 = 1;
                h->unk28 = 0;
                h->unk1C = 1.0f;
            }
        }
    }
}
