#include "common.h"

typedef struct { char unk0[0x1a]; unsigned short unk1A; } Info546F0;
typedef struct { char unk0[0x34]; int unk34; } Res546F0;
typedef struct { char unk0[0x10]; Info546F0 **unk10; char unk14[4]; Res546F0 *unk18; } Anim546F0;
typedef struct { int unk0; int unk4; float unk8; } Parm546F0;
typedef struct {
    int state;
    char unk4[0x50];
    Parm546F0 *unk54;
    char unk58[0x4c];
    int unkA4;
    char unkA8[0x1c0];
    Anim546F0 *anim;
    int id;
} Work546F0;
typedef struct { char unk0[0x64]; char unk64[0x9c]; Work546F0 *work; char unk104[0x60]; unsigned char unk164; } Obj546F0;
extern char lbl_801C0F74[];
extern char lbl_801C0F8C[];
extern char lbl_801C0F94[];
extern void fn_8004A0EC(Obj546F0 *, void *);
extern void fn_80050114(Obj546F0 *, void *);
extern void fn_80054578(Obj546F0 *);
extern void fn_800545B8(Obj546F0 *);
extern void fn_8006EC48(Obj546F0 *, char *);
extern void fn_800821A0(int, Obj546F0 *, int, float);
extern void fn_80082298(Obj546F0 *);
extern void fn_800B31A8(Anim546F0 *, int, int, int, float, float);
extern int fn_800B3568(Anim546F0 *);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern int fn_80158AF4(int, char *);

void fn_800546F0(Obj546F0 *obj)
{
    Work546F0 *w = obj->work;
    int busy;

    switch (w->state) {
    case 1:
        fn_800B31A8(w->anim, 1, 0, 0xFFFF, 24.0f, 0.0f);
        fn_800545B8(obj);
        fn_8006EC48(obj, lbl_801C0F74);
        if (w->id == -1) {
            w->id = fn_80158AF4(w->anim->unk18->unk34, lbl_801C0F8C);
        }
        fn_800821A0(0xFF00FF00, obj, w->id, (float)(int)(*w->anim->unk10)->unk1A / 24.0f);
        w->state = 2;
    case 2:
        busy = fn_800B3568(w->anim);
        if (busy) {
            if (obj->unk164) {
                fn_8004A0EC(obj, w->unk4);
                w->state = 0;
                fn_80082298(obj);
                fn_80054578(obj);
                fn_8006EC48(obj, lbl_801C0F94);
            }
            break;
        }
        fn_80054578(obj);
        w->state = busy;
        fn_8006EC48(obj, lbl_801C0F94);
        fn_800B39CC(obj->unk64, 2, w->unk54->unk0, w->unk54->unk4, w->unk54->unk8, 0.0f);
    case 0:
        if (w->unkA4 == 0x6A) {
            fn_80050114(obj, w->unk4);
            if (w->unkA4 != 0x6A) {
                w->state = 1;
            }
        } else {
            fn_80050114(obj, w->unk4);
        }
        break;
    }
}
