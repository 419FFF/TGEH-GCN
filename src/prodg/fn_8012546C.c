#include "common.h"

typedef struct { float m[4][4]; } Mtx_12546C;
typedef struct { int unk0; int unk4; void *nodes[64]; } Tbl_12546C;
typedef struct { int unk0; Tbl_12546C *unk4; char pad8[0x28]; } Item_12546C;
typedef struct { char pad0[8]; Item_12546C *items; } Model_12546C;
typedef struct { char pad0[0x2A]; unsigned short unk2A; } Sub_12546C;
typedef struct { char pad0[0xD8]; Sub_12546C *unkD8; } Obj_12546C;
typedef struct { char pad0[0x4C]; int unk4C; unsigned short unk50; unsigned short unk52; } Anim_12546C;
extern int lbl_8023CA18[];
extern Model_12546C *fn_8015FC90(void *, int);
extern float fn_801569C8(Anim_12546C *);
extern void fn_801773F0(Tbl_12546C *, int, int);
extern void fn_80186980(Mtx_12546C *);
extern int fn_80185C1C(float);
extern void fn_80192190(void *, Mtx_12546C *);

int fn_8012546C(Anim_12546C *anim, Obj_12546C *obj)
{
    Mtx_12546C mtx;
    Item_12546C *item;
    float value;

    item = &fn_8015FC90(obj->unkD8, 0)->items[anim->unk4C];
    value = fn_801569C8(anim) / 100.0f;
    fn_801773F0(item->unk4, anim->unk52, lbl_8023CA18[anim->unk52]);
    fn_80186980(&mtx);
    mtx.m[2][anim->unk50] = value;
    mtx.m[2][anim->unk50] -= (float)fn_80185C1C(value);
    fn_80192190(item->unk4->nodes[anim->unk52], &mtx);
    obj->unkD8->unk2A--;
    return 1;
}
