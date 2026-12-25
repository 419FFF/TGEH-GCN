#include "common.h"

typedef struct ObjType { char unk0[0x10]; void (*free)(void *); void (*destroy)(void *); } ObjType;
typedef struct ObjNode { int unk0; int unk4; void *object; } ObjNode;
typedef struct ObjList { unsigned short type; unsigned short unk2; ObjNode *head; char unk8[8]; int sentinel; } ObjList;
extern ObjType lbl_80232830[];
extern void fn_80155EBC(void *);
extern void fn_80169C38(void *);
void fn_80155DD8(ObjList *list)
{
    inline ObjType *getType(int type)
    {
        return &lbl_80232830[type];
    }

    while (list->head != (ObjNode *)&list->sentinel)
        fn_80155EBC(list->head->object);
    if (lbl_80232830[list->type].destroy)
        getType(list->type)->destroy(list);
    fn_80169C38(list);
}
