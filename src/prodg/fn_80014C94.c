#include "common.h"

typedef struct { char unk0[0xC]; char name[0x20]; s32 refs; struct { s32 mesh; char skin[0x3C]; } slot[8]; } ModelEntry;
typedef struct ModelNode { struct ModelNode *next; struct ModelNode *prev; ModelEntry *entry; } ModelNode;
typedef struct { ModelNode *head; ModelNode *tail; s32 count; } ModelList;
typedef struct { s32 mesh; s32 unk4; s32 unk8; char *skin; s32 shared; s32 keep; } ModelParams;
extern ModelList lbl_801E0F04;
extern int fn_80176368(const char *, const char *);
extern ModelEntry *fn_80169720(int, int, int);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_80109FD8(char *, ModelParams *);
extern void fn_801701F4(s32);
extern void fn_80170440(s32, s32);
extern void fn_80168888(ModelList *, ModelEntry *, ModelEntry *);

ModelEntry *fn_80014C94(const char *name)
{
    ModelNode *node;
    ModelEntry *entry;
    ModelParams params;
    char path[0x80];
    u32 i;

    for (node = lbl_801E0F04.head; node != 0; node = node->next) {
        entry = node->entry;
        if (fn_80176368(name, entry->name) == 0) {
            entry->refs++;
            return entry;
        }
    }
    entry = fn_80169720(0x230, 1, 1);
    fn_801341C8(entry->name, name);
    entry->refs = 1;
    __builtin_strcpy(path, "models/");
    fn_80134090(path, name);
    fn_80134090(path, "/");
    fn_80183C18(path);
    fn_801341C8(path, name);
    fn_80134090(path, ".mdl");
    for (i = 0; i < 8; i++) {
        fn_80133F68(&params, 0, sizeof(params));
        params.skin = entry->slot[i].skin;
        params.keep = 0;
        params.shared = 1;
        fn_80109FD8(path, &params);
        entry->slot[i].mesh = params.mesh;
        fn_801701F4(entry->slot[i].mesh);
        fn_80170440(entry->slot[i].mesh, 0);
    }
    fn_80183C18("");
    fn_80168888(&lbl_801E0F04, entry, entry);
    return entry;
}
