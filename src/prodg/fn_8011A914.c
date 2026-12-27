#include "common.h"

typedef struct Object { u8 pad[0x10]; u16 flags; } Object;
extern u32 lbl_8026C5E0;
extern s32 lbl_80225FA8[];
extern Object *lbl_8026C53C;
extern Object *lbl_8026C540;
extern Object *lbl_8026C544;
void fn_8011A820(s32 entry);
void fn_800AF118(Object *object);
void fn_8011A914(void) {
    u32 i;

    for (i = 0; i < lbl_8026C5E0; i++) {
        fn_8011A820(lbl_80225FA8[i]);
    }
    if (!(lbl_8026C53C->flags & 8)) {
        fn_800AF118(lbl_8026C53C);
        fn_800AF118(lbl_8026C540);
        fn_800AF118(lbl_8026C544);
    }
}
