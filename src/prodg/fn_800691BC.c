#include "common.h"

void fn_800691BC(s32 id) {
    struct Entry { s32 id; void *data; };
    extern struct Entry *lbl_801FAE90[];
    extern s32 lbl_8026A4E0;
    extern void fn_80169C38(void *);
    s32 i;
    if (lbl_8026A4E0) {
        for (i = 0; i < lbl_8026A4E0; i++) {
            if (lbl_801FAE90[i]->id == id) {
                if (lbl_801FAE90[i]->data) fn_80169C38(lbl_801FAE90[i]->data);
                fn_80169C38(lbl_801FAE90[i]);
                lbl_8026A4E0--;
                lbl_801FAE90[i] = lbl_801FAE90[lbl_8026A4E0];
                lbl_801FAE90[lbl_8026A4E0] = 0;
                break;
            }
        }
    }
}
