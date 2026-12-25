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
extern void fn_80155EBC(void *);
extern void fn_80169C38(void *);
extern void fn_801688B0(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80169720(int, int, int);
void *fn_80157364(int arg0)
{
    int *p;

    fn_80169E14();
    p = fn_80169720(0x20, 1, 1);
    p[7] = arg0;
    fn_80169E54();
    return p;
}
