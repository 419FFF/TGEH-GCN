#include "common.h"

typedef struct { u32 val; u32 key; } SortPair;
typedef struct {
    char pad0[0xD8];
    void *root;
    u32 count;
    SortPair pairs[50];
    char pad270[4];
    s32 total;
    void *buffer;
} SortGroup;
typedef struct { char pad[0x20]; u16 flags; } SortObj;
typedef struct SortNode { SortObj *obj; s32 unk4; s32 unk8; struct SortNode *next; } SortNode;
typedef struct { char pad[0x28]; SortNode *list; } SortRoot;
extern u32 lbl_8026C5E0;
extern SortGroup *lbl_80225FA8[100];
void fn_801198D8(void *);
void fn_80119A00(SortGroup *);
void fn_80119AA4(SortGroup *, void *, s32);
s32 fn_80119C68(void *, SortGroup *, s32);
void *fn_80169720(s32, s32, s32);

/* the pairs, counted from 1: entry 0 is the root/count header */
#define GROUP_ENTRIES(g) ((SortPair *)&(g)->root)

static inline void copyPair(SortPair *dst, SortPair *src) {
    *dst = *src;
}

void fn_80119D30(SortRoot *arg0) {
    SortNode *node;
    u32 i, j;
    s32 swapped;

    lbl_8026C5E0 = 0;
    if (arg0->list != NULL) {
        for (node = arg0->list; node != NULL; node = node->next) {
            if (node->obj->flags & 8)
                fn_801198D8(node->obj);
        }
    } else {
        fn_801198D8(arg0);
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        fn_80119A00(lbl_80225FA8[i]);
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        fn_80119AA4(lbl_80225FA8[i], lbl_80225FA8[i]->root, 0);
        do {
            swapped = 0;
            for (j = 1; j < lbl_80225FA8[i]->count; j++) {
                if (lbl_80225FA8[i]->pairs[j - 1].key > lbl_80225FA8[i]->pairs[j].key) {
                    SortPair pair;
                    copyPair(&pair, &GROUP_ENTRIES(lbl_80225FA8[i])[j]);
                    GROUP_ENTRIES(lbl_80225FA8[i])[j] = GROUP_ENTRIES(lbl_80225FA8[i])[j + 1];
                    copyPair(&GROUP_ENTRIES(lbl_80225FA8[i])[j + 1], &pair);
                    swapped = 1;
                }
            }
        } while (swapped);
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        lbl_80225FA8[i]->total = fn_80119C68(lbl_80225FA8[i]->root, NULL, 0);
        lbl_80225FA8[i]->buffer = fn_80169720(lbl_80225FA8[i]->total * 0x18, 1, 1);
        fn_80119C68(lbl_80225FA8[i]->root, lbl_80225FA8[i], 0);
    }
}
