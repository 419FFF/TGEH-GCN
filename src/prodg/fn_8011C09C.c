#include "common.h"

extern char lbl_801D031C[];
extern char lbl_801D0320[];
extern int fn_801763C4(const char *, const char *, int);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
typedef struct { char pad[0xc]; char *name; } Entry_8011C09C;
typedef struct { Entry_8011C09C *entry; int pad; } Slot_8011C09C;
typedef struct { char pad[8]; int type[8]; } Types_8011C09C;
typedef struct { char pad0[0xc]; Entry_8011C09C *def; Types_8011C09C *types; char pad1[8]; Slot_8011C09C slot[8]; } Obj_8011C09C;

int fn_8011C09C(Obj_8011C09C *obj, char *name, char *out)
{
    if (fn_801763C4(name, lbl_801D031C, 3) == 0) {
        int i = name[3] - '1';
        if (i >= 0 && i <= 7 && obj->types->type[i] == 8) {
            fn_801341C8(out, obj->slot[i].entry->name);
            fn_80134090(out, name + 4);
            return 0;
        }
    }
    fn_801341C8(out, obj->def->name);
    if (*name) {
        if (*out) {
            fn_80134090(out, lbl_801D0320);
        }
        fn_80134090(out, name);
        return 1;
    }
    return 0;
}
