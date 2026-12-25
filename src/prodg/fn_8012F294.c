#include "common.h"

typedef struct {
    char name[0x24];
    s32 values[3];
} NamedEntry;
extern u32 lbl_8026C76C;
extern NamedEntry *lbl_8026C770;
s32 fn_80176368(const char *, const char *);

u32 fn_8012F294(const char *name, s32 value) {
    u32 i;

    for (i = 0; i < lbl_8026C76C; i++) {
        if (fn_80176368(lbl_8026C770[i].name, name) == 0) {
            if (value != 0) {
                lbl_8026C770[i].values[2] = value;
            }
            return i;
        }
    }
    return 0;
}
