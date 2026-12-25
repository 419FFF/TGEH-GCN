#include "common.h"

extern float fn_80185B2C(void);
extern void *fn_80169720(int, int, int);
extern void fn_8004AA00(unsigned char *, unsigned char *);
extern void fn_80050318(unsigned char *, unsigned char *);
extern void *fn_80042FF0(int, int, void *, void *);
extern int lbl_8026BED4;

void fn_80050870(unsigned char *arg0)
{
    struct Info { int unk0; unsigned char *unk4; float unk8; };
    struct Obj { int state; char unk4[0x60]; unsigned char *anim; void *handle; char unk6C[0x14]; int frames; };
    struct Obj *obj;
    struct Info *info;
    unsigned char *anim;
    int frames;

    obj = fn_80169720(0x264, 1, 1);
    info = (struct Info *)(arg0 + 0x120);
    *(struct Obj **)(arg0 + 0x100) = obj;
    obj->state = 3;
    fn_8004AA00(arg0, (unsigned char *)obj);
    anim = info->unk4;
    obj->anim = anim;
    frames = (int)(info->unk8 / *(float *)(anim + 0x74)) * 2;
    obj->frames = frames;
    obj->handle = fn_80042FF0(lbl_8026BED4, frames, anim, arg0);
    fn_80050318(arg0, (unsigned char *)obj);
}
