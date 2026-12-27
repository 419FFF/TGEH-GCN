#include "common.h"

typedef struct {
    u8 pad0[0xc];
    u8 unkC[0xc];
    u8 state;
    u8 pad19[3];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
} E15F608;

extern void *lbl_8026CB1C;
extern void *lbl_8026CB20;
extern void *lbl_8026CB24;
extern volatile u32 lbl_8026CB14;
extern E15F608 *lbl_80232E6C[];
extern void fn_80193D3C(void *, f32);
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern s32 fn_8015EEF4(s32);
extern void fn_80183C18(s32);
extern s32 fn_8015F044(s32, E15F608 *);
extern void fn_8015F78C(E15F608 *);
extern void fn_8015F918(E15F608 *);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);
extern void fn_80193CE0(void *, s32);

void fn_8015F608(void) {
    E15F608 *e;
    u32 i;

    for (;;) {
        fn_80193D3C(lbl_8026CB1C, -1.0f);
        fn_801938C4(lbl_8026CB24);
        while (lbl_8026CB14 != 0) {
            e = lbl_80232E6C[0];
            if (e->state == 1) {
                s32 file;
                s32 result;
                fn_801938F8(lbl_8026CB24);
                file = fn_8015EEF4(lbl_80232E6C[0]->unk1C);
                fn_80183C18(lbl_80232E6C[0]->unk20);
                result = fn_8015F044(file, lbl_80232E6C[0]);
                fn_801938C4(lbl_8026CB24);
                lbl_80232E6C[0]->unk24 = result;
                if (lbl_80232E6C[0]->state == 0) {
                    lbl_80232E6C[0]->unk28++;
                    lbl_80232E6C[0]->state = 2;
                    fn_8015F78C(lbl_80232E6C[0]);
                } else if (lbl_80232E6C[0]->state == 3) {
                    lbl_80232E6C[0]->state = 2;
                    lbl_80232E6C[0]->unk2C--;
                    fn_8015F918(lbl_80232E6C[0]);
                } else {
                    lbl_80232E6C[0]->state = 2;
                }
            } else if (e->state == 0) {
                fn_801688B0(e);
                fn_80169C38(lbl_80232E6C[0]);
            } else if (e->state == 4) {
                fn_801688B0(e->unkC);
                lbl_80232E6C[0]->state = 2;
            }
            fn_80193CE0(lbl_8026CB20, 1);
            for (i = 1; i < lbl_8026CB14; i++) {
                lbl_80232E6C[i - 1] = lbl_80232E6C[i];
            }
            lbl_8026CB14--;
        }
        fn_801938F8(lbl_8026CB24);
    }
}
