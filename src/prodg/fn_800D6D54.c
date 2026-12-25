#include "common.h"

typedef struct { float x, y, z, w; } V6D54;
typedef struct { V6D54 r[4]; } M6D54;
typedef struct { char pad0[0x2c]; void *obj; char pad30[0xd0]; int *state; } P6D54;
typedef struct { float unk0; char pad4[0xd94]; V6D54 right; V6D54 up; V6D54 dir; V6D54 pos; } C6D54;
extern P6D54 *lbl_8026C324;
extern P6D54 *lbl_8026BE9C;
extern C6D54 *lbl_8026A910;
extern void fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, M6D54 *);
extern void fn_80185E34(V6D54 *, V6D54 *, V6D54 *);
extern void fn_80186174(V6D54 *);
extern void fn_80186508(V6D54 *, V6D54 *, V6D54 *);
extern int fn_80129684(const char *);
extern void fn_80128E50(int);

void fn_800D6D54(int flag)
{
    V6D54 right;
    V6D54 up;
    V6D54 dir;
    M6D54 m1;
    M6D54 m2;
    int *state;

    fn_800ADFD8("scratchbride");
    state = lbl_8026C324->state;
    fn_8016FFF0(lbl_8026C324->obj, &m1);
    fn_8016FFF0(lbl_8026BE9C->obj, &m2);
    if (flag) {
        V6D54 *d = &dir;
        V6D54 *u;
        fn_80185E34(d, &m2.r[3], &m1.r[3]);
        u = &up;
        dir.y = 0.0f;
        fn_80186174(d);
        up.x = 0.0f;
        u->z = 0.0f;
        u->y = 1.0f;
        fn_80186508(&right, u, d);
        fn_80186174(&right);
        fn_80186508(u, d, &right);
        fn_80186174(u);
        lbl_8026A910->right.x = right.x;
        lbl_8026A910->right.y = right.y;
        lbl_8026A910->right.z = right.z;
        lbl_8026A910->up.x = up.x;
        lbl_8026A910->up.y = up.y;
        lbl_8026A910->up.z = up.z;
        lbl_8026A910->dir.x = dir.x;
        lbl_8026A910->dir.y = dir.y;
        lbl_8026A910->dir.z = dir.z;
        lbl_8026A910->pos.x = m1.r[3].x;
        lbl_8026A910->pos.y = m1.r[3].y + 150.0f;
        lbl_8026A910->pos.z = m1.r[3].z;
        lbl_8026A910->unk0 = 1.0f;
    } else {
        fn_80128E50(fn_80129684("scratchbride.SFX_RepelLoop"));
        *state = 0x11;
    }
}
