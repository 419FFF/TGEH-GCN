#include "common.h"

typedef struct {
    char pad0[0x22];
    unsigned char unk22;
    char pad23[0x15];
    char *unk38;
} UnkInfo800FC284;

typedef struct UnkNode800FC284 {
    UnkInfo800FC284 *info;
    char pad4[2];
    unsigned short flags;
    char pad8[4];
    struct UnkNode800FC284 *next;
} UnkNode800FC284;

typedef struct {
    char pad0[0x28];
    UnkNode800FC284 *unk28;
} UnkList800FC284;

typedef struct {
    char pad0[0x2C];
    UnkList800FC284 *unk2C;
} UnkRoot800FC284;

extern UnkRoot800FC284 *lbl_80221568[];
extern int lbl_8026CB4C;
extern char lbl_801CDAFC[];
extern char lbl_801CDB04[];
int fn_80176368(char *, char *);

int fn_800FC284(int a, int b, int c, UnkInfo800FC284 **out) {
    int count = 0;
    UnkNode800FC284 *node;

    for (node = lbl_80221568[0]->unk2C->unk28; node; node = node->next) {
        if ((node->flags & 0x18) == 0 && node->info->unk22 == lbl_8026CB4C
            && fn_80176368(lbl_801CDAFC, node->info->unk38)
            && fn_80176368(lbl_801CDB04, node->info->unk38)) {
            out[count++] = node->info;
        }
    }
    return count;
}
