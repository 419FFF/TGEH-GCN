#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Obj_8011C4F8;

extern s32 lbl_8026BF2C;
extern s32 fn_8011C09C(Obj_8011C4F8 *, s32, char *);
extern s32 fn_800AE0D8(s32, s32);
extern s32 fn_800ADFD8(char *);

void fn_8011C4F8(Obj_8011C4F8 *obj, s32 arg1, s32 *out) {
    char name[128];

    if (fn_8011C09C(obj, arg1, name) != 0 && obj->unkC != lbl_8026BF2C) {
        *out = fn_800AE0D8(obj->unkC, arg1);
    } else {
        *out = fn_800ADFD8(name);
    }
}
