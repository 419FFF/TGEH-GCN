#include "common.h"

typedef struct Node8015EDCC {
    char pad0[0xC];
    char name[4];
    int unk10;
    int unk14;
} Node8015EDCC;

extern char lbl_80232E54[];
extern Node8015EDCC *fn_80169720(int, int, int);
extern void fn_801341C8(char *, const char *);
extern void fn_80168888(void *, void *, void *);

void fn_8015EDCC(const char *name, int a, int b) {
    Node8015EDCC *node = fn_80169720(0xC1C, 1, 1);

    fn_801341C8(node->name, name);
    node->unk10 = a;
    node->unk14 = b;
    fn_80168888(lbl_80232E54, node, node);
}
