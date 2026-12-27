#include "common.h"

typedef struct Entry {
    u8 unk_0x0[0x54];
    void *owner;
} Entry;

extern Entry *lbl_8023E3D0[100];
extern u32 lbl_8026CBAC;
void fn_80169C38(void *);

void fn_801749F8(void *owner) {
    Entry *entry;
    u32 i;

    for (i = 0; i < lbl_8026CBAC; i++) {
        entry = lbl_8023E3D0[i];
        if (entry->owner == owner) {
            entry->owner = NULL;
        }
    }
    fn_80169C38(owner);
}
