#include "common.h"

typedef struct Slot {
    int handle;
    char unk_0x04[0x5C];
    int found;
    char unk_0x64[0x10];
} Slot;

typedef struct Obj {
    char unk_0x000[0x2F0];
    Slot slots[19];
} Obj;

extern char *lbl_801E2B84[19];
extern const char lbl_801CE688[];
int fn_800AE5E0(char *name);
int fn_80134454(char *name, const char *str);

void fn_80103A9C(void *unused, Obj *obj) {
    int i;

    for (i = 0; i < 19; i++) {
        obj->slots[i].handle = fn_800AE5E0(lbl_801E2B84[i]);
        if (fn_80134454(lbl_801E2B84[i], lbl_801CE688)) {
            obj->slots[i].found = 1;
        } else {
            obj->slots[i].found = 0;
        }
    }
}
