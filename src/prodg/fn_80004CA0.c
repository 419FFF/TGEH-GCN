#include "common.h"

typedef struct { f32 m[4][4]; } Mtx4CA0;
typedef struct Obj4CA0 {
    char pad0[0x13];
    u8 type;
    char pad14[0x18];
    s32 model;
    char pad30[0x100];
    s32 count;
    u16 list[1];
} Obj4CA0;
extern u32 lbl_8026A738;
extern Obj4CA0 *lbl_8020AE00[4000];
extern void fn_801700B4(s32, Mtx4CA0 **);
extern f32 fn_80185FA8(f32 *, f32 *);
extern void fn_800AEEA8(Obj4CA0 *);

void fn_80004CA0(void) {
    u32 i, j;
    Mtx4CA0 *a;
    Mtx4CA0 *b;

    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i]->type == 0x19) {
            fn_801700B4(lbl_8020AE00[i]->model, &a);
            for (j = 0; j < lbl_8026A738; j++) {
                if (lbl_8020AE00[j] != 0 && lbl_8020AE00[j]->type == 0x30) {
                    fn_801700B4(lbl_8020AE00[j]->model, &b);
                    if (fn_80185FA8(a->m[3], b->m[3]) < 10000.0f) {
                        fn_800AEEA8(lbl_8020AE00[i]);
                        lbl_8020AE00[j]->list[lbl_8020AE00[j]->count++] = i;
                        break;
                    }
                }
            }
        }
    }
}
