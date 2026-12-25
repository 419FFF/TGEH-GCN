#include "common.h"

typedef struct { u8 pad0[0xC]; const char *name; u8 pad10[3]; u8 type; } Obj_E0CD4;
extern void *lbl_8026BF2C;
extern s32 lbl_8026C384;
extern u8 lbl_8026C388;
extern s32 fn_80133FFC(const char *, const char *);
extern u16 *fn_800AE534(void *, const char *);
extern void fn_8012F85C(u16 *, s32);
extern s32 fn_800E0C44(s32);
extern void fn_8010B408(s32, f32, f32);

void fn_800E0CD4(Obj_E0CD4 *obj) {
    u16 *p;
    s32 id = -1;

    switch (obj->type) {
    case 'X':
        if (fn_80133FFC(obj->name, "MonkeyDangler_Small01") == 0) {
            id = 1;
            p = fn_800AE534(lbl_8026BF2C, "MonkeyDangler_Sml_1");
        } else if (fn_80133FFC(obj->name, "MonkeyDangler_Small02") == 0) {
            id = 2;
            p = fn_800AE534(lbl_8026BF2C, "MonkeyDangler_Sml_2");
        } else if (fn_80133FFC(obj->name, "MonkeyDangler_Small03") == 0) {
            id = 3;
            p = fn_800AE534(lbl_8026BF2C, "MonkeyDangler_Sml_3");
        } else if (fn_80133FFC(obj->name, "MonkeyDangler_Small04") == 0) {
            id = 4;
            p = fn_800AE534(lbl_8026BF2C, "MonkeyDangler_Sml_4");
        }
        break;
    case 'W':
        p = fn_800AE534(lbl_8026BF2C, "MonkeyDangler");
        fn_8012F85C(p, 0);
        *p = 0;
        fn_8010B408(0, 60.0f, 0.2f);
        return;
    }
    if (id > 0) {
        if (*p != 0) {
            fn_8012F85C(p, 0);
            if (lbl_8026C384 == 0 && fn_800E0C44(id) == 0) {
                lbl_8026C388 = 0;
                fn_800E0C44(id);
            }
        }
        *p = 0;
        fn_8010B408(0, 60.0f, 0.2f);
    }
}
