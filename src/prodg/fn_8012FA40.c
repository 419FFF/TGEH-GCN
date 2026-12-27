#include "common.h"

struct State8012FA40 {
    char pad0[0x20];
    unsigned short flags;
};
struct Owner8012FA40 {
    char pad0[0x2C];
    struct State8012FA40 *state;
};
struct Entry8012FA40 {
    unsigned short active;
    unsigned short type;
    struct Owner8012FA40 *owner;
    char pad8[0x38];
};
struct Handler8012FA40 {
    char pad0[0x2C];
    void (*callback)(struct Entry8012FA40 *);
};
struct Info8012FA40 {
    char pad0[0x14];
    unsigned int count;
};
struct Object8012FA40 {
    char pad0[0x1C];
    struct Info8012FA40 *info;
    char pad20[8];
    struct Entry8012FA40 *entries;
};
extern struct Handler8012FA40 *lbl_8026C770;

void fn_8012FA40(struct Object8012FA40 *object) {
    unsigned int i;

    for (i = 0; i < object->info->count; i++) {
        struct Entry8012FA40 *entry = &object->entries[i];

        if (entry->active != 0 && !(entry->owner->state->flags & 1)) {
            if (lbl_8026C770[entry->type].callback != 0)
                lbl_8026C770[entry->type].callback(entry);
        }
    }
}
