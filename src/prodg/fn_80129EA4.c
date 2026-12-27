#include "common.h"

extern s32 lbl_8026C660;
extern s32 lbl_8026A828;
extern s32 lbl_8026C64C;
extern char lbl_80226404[];
extern char lbl_80226444[];
extern void fn_80129CC0(void);
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern void fn_8015F420(s32);
extern void fn_80129D58(s32);
extern s32 fn_80183D48(char *);
extern void fn_80129E7C(char *);

void fn_80129EA4(s32 a, const char *name) {
    char path[256];
    const char *language;

    if (lbl_8026C660) {
        fn_80129CC0();
    }
    switch (lbl_8026A828) {
    case 1:
        language = "french/";
        break;
    case 2:
        language = "german/";
        break;
    default:
        language = "english/";
        break;
    }
    fn_801341C8(lbl_80226404, name);
    fn_8015F420(1);
    if (a) {
        fn_80129D58(a);
    }
    strcpy(lbl_80226444, "speech/");
    fn_80134090(lbl_80226444, language);
    fn_80134090(lbl_80226444, name);
    fn_80134090(lbl_80226444, ".box");
    if (fn_80183D48(lbl_80226444)) {
        fn_80129E7C(lbl_80226444);
    } else {
        lbl_8026C64C = 0;
    }
    fn_8015F420(0);
    lbl_8026C660 = 1;
}
