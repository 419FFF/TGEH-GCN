#include "common.h"

typedef struct StepEntry { char unk0[0x10]; short step; char unk12[6]; } StepEntry;
typedef struct StepInfo { char unk0[0x10]; char *table; } StepInfo;
typedef struct MenuState { int unk0; void *sounds; char unk8[0x28A4 - 8]; signed char dir; } MenuState;
typedef struct ObjType { char unk0[0x10]; void (*free)(void *); void (*destroy)(void *); } ObjType;
typedef struct ObjNode { int unk0; int unk4; void *object; } ObjNode;
typedef struct ObjList { unsigned short type; unsigned short unk2; ObjNode *head; char unk8[8]; int sentinel; } ObjList;
typedef struct Obj { char unk0[0xC]; unsigned short *def; } Obj;
extern int lbl_8026C148;
extern StepInfo *lbl_8026BEAC;
extern MenuState lbl_8021D720;
extern ObjType lbl_80232830[];
extern void *fn_80129604(void *, const char *);
extern void fn_80128CEC(void *, int);
extern void fn_800F1D6C(int);
extern void fn_80155EBC();
extern void fn_80169C38(void *);
extern void fn_801688B0(void *);
void fn_800F1CB8(void)
{
    MenuState *menu = &lbl_8021D720;
    short step = ((StepEntry *)(lbl_8026BEAC->table + lbl_8026C148 * 0x18))->step;
    signed char next;

    if (step == 0) {
        step = *(short *)(lbl_8026BEAC->table + 0x148);
        step -= *(short *)(lbl_8026BEAC->table + 0x130);
    }
    if (step != 0)
        fn_80128CEC(fn_80129604(menu->sounds, "HUDNoise_MenuMove"), 0);
    next = (menu->dir + step + 4) % 4;
    if (next != menu->dir)
        fn_800F1D6C(next);
}
