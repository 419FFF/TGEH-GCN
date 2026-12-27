#include "common.h"

typedef struct Entry {
    char unk_0x00[0x30];
} Entry;

extern int lbl_8026C76C;
extern Entry *lbl_8026C770;
void *fn_80169B28(void *ptr, int size, int a, int b);

Entry *fn_8012E284(void) {
    lbl_8026C770 = fn_80169B28(lbl_8026C770, (lbl_8026C76C + 1) * sizeof(Entry), 1, 1);
    lbl_8026C76C++;
    return &lbl_8026C770[lbl_8026C76C - 1];
}
