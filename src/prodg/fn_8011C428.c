#include "common.h"

s32 fn_80176368(const char *, const char *);
s32 fn_8011C09C(void *, const char *, char *);
void fn_800ADF20(const char *, char *, char *);
s32 fn_800ADFD8(const char *);
s32 fn_800AE0D8(s32, const char *);
s32 fn_800AE6A4(s32, const char *);
extern const char lbl_801D0310[];
extern const char lbl_801D0324[];

void fn_8011C428(void *arg0, const char *name, s32 *out) {
    char path[128];
    char base[128];
    char extension[128];

    if (fn_80176368(name, lbl_801D0310) != 0 && fn_80176368(name, lbl_801D0324) != 0) {
        if (fn_8011C09C(arg0, name, path) != 0) {
            fn_800ADF20(name, base, extension);
            out[0] = fn_800AE0D8(*(s32 *)((char *)arg0 + 0xC), base);
            out[1] = fn_800AE6A4(out[0], name);
        } else {
            fn_800ADF20(path, base, extension);
            out[0] = fn_800ADFD8(base);
            out[1] = fn_800AE6A4(out[0], extension);
        }
    }
}
