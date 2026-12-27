#include "common.h"

typedef struct {
    u8 name[0x20];
    s32 hash;
    s32 arg;
    s32 unk28;
    u8 pad2C[0x138 - 0x2C];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
} Entry_5C664;

extern struct {
    Entry_5C664 **list;
    s32 unk4;
    u32 count;
} lbl_80232E48;

extern void fn_801341C8(void *, char *);
extern void *fn_80169720(s32, s32, s32);
extern void *fn_80169B28(void *, s32, s32, s32);

static inline s32 Hash_5C664(const char *s) {
    s32 sum = 0;

    while (*s != 0) {
        sum += (signed char)*s++;
    }
    return sum;
}

void fn_8015C664(char *name, s32 arg) {
    u32 i;
    s32 slot = -1;

    for (i = 0; i < lbl_80232E48.count; i++) {
        if (lbl_80232E48.list[i] == NULL) {
            slot = i;
            break;
        }
    }
    if (slot == -1) {
        lbl_80232E48.list = fn_80169B28(lbl_80232E48.list, (lbl_80232E48.count + 10) * 4, 1, 1);
        lbl_80232E48.count += 10;
        fn_8015C664(name, arg);
        return;
    }
    lbl_80232E48.list[slot] = fn_80169720(0x14C, 1, 1);
    fn_801341C8(lbl_80232E48.list[slot], name);
    lbl_80232E48.list[slot]->hash = Hash_5C664((char *)lbl_80232E48.list[slot]->name);
    lbl_80232E48.list[slot]->arg = arg;
    lbl_80232E48.list[slot]->unk138 = 0;
    lbl_80232E48.list[slot]->unk13C = 0;
    lbl_80232E48.list[slot]->unk140 = 0;
    lbl_80232E48.list[slot]->unk144 = 0;
    lbl_80232E48.list[slot]->unk148 = 0;
    lbl_80232E48.list[slot]->unk28 = 0;
}
