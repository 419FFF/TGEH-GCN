#include "common.h"

extern s32 lbl_8026A35C;
extern void **lbl_8026A358;
extern s32 fn_80007598(void *);
void *fn_8000AFC8(void)
{
    s32 i;

    for (i = 0; i != lbl_8026A35C; i++) {
        if (fn_80007598(lbl_8026A358[i])) {
            return lbl_8026A358[i];
        }
    }
    return NULL;
}
