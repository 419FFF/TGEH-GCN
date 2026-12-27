#include "common.h"

typedef struct { char pad[0x74]; f32 unk74; } Anim_130A0;
typedef struct { int state; char pad4[0x60]; Anim_130A0 *unk64; int unk68; char pad6C[0x14]; int unk80; char pad84[0x14]; int unk98; char pad9C[0x1c8]; int unk264; int unk268; int unk26C; } Work_130A0;
typedef struct { int unk0; Anim_130A0 *unk4; f32 unk8; } Sub_130A0;
typedef struct { f32 m[10]; } Mat_130A0;
typedef struct { char pad[0x100]; Work_130A0 *work; char pad104[0x1c]; Sub_130A0 sub; char pad12C[0x40]; Mat_130A0 unk16C; } Obj_130A0;
extern int lbl_8026BED4;
extern void *fn_80169720(int, int, int);
extern void fn_80133F68(void *, int, int);
extern void fn_8004AA00(void *, void *);
extern int fn_80042FF0(int, int, void *, void *);
extern void fn_80050318(void *, void *);
extern void fn_8003ED70(void *);
extern int fn_800B2E24(void *, const char *);
extern void fn_80183C18(const char *);

void fn_800130A0(Obj_130A0 *obj)
{
    Sub_130A0 *sub = &obj->sub;
    Work_130A0 *work = fn_80169720(0x270, 1, 1);
    Mat_130A0 *m;

    obj->work = work;
    fn_80133F68(work, 0, 0x270);
    fn_8004AA00(obj, work);
    m = &obj->unk16C;
    m->m[0] = 0.0f;
    m->m[1] = 1.0f;
    m->m[2] = 1.0f;
    m->m[3] = 0.0f;
    m->m[4] = 1.0f;
    m->m[5] = 0.0f;
    m->m[6] = 0.0f;
    m->m[7] = 0.0f;
    m->m[8] = 1.0f;
    m->m[9] = 0.0f;
    work->unk98 = 0;
    work->state = 10;
    work->unk64 = sub->unk4;
    work->unk80 = (int)(sub->unk8 / work->unk64->unk74) * 2;
    work->unk68 = fn_80042FF0(lbl_8026BED4, work->unk80, work->unk64, obj);
    fn_80050318(obj, work);
    fn_8003ED70(obj);
    work->unk268 = fn_800B2E24(obj, "jumpclawattack");
    work->unk26C = fn_800B2E24(obj, "splat");
    work->unk264 = fn_800B2E24(obj, "crouch");
    fn_80183C18("");
}
