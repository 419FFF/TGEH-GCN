#include "common.h"

typedef struct { char pad0[0x20]; f32 unk20; char pad24[0x34]; } Elem7F978;
typedef struct { char pad0[0x50]; u8 *unk50; char unk54[0x108]; u32 count; Elem7F978 *elems; } Obj7F978;
typedef struct { void *unk0; Obj7F978 *unk4; s32 unk8; s32 unkC; } Entry7F978;
extern Entry7F978 lbl_801FD3F8[];
extern void *lbl_8026BEE8;
u8 *fn_8011B348(void *);
void fn_8016EFA4(void *, void *);
void fn_8016F350(void *, void *, s32);
void fn_8015D95C(void *);
void fn_8015CB00(void *, void *, void *);

void fn_8007F978(void *a, s32 id) {
    u32 i;

    for (i = 0; i < 4; i++) {
        if (lbl_801FD3F8[i].unkC == id) {
            Obj7F978 *o;
            u32 j;

            fn_8016EFA4(*(void **)(fn_8011B348(a) + 0xD8), lbl_801FD3F8[i].unk0);
            fn_8016F350(lbl_8026BEE8, lbl_801FD3F8[i].unk0, 8);
            fn_8015D95C(lbl_801FD3F8[i].unk4);
            o = lbl_801FD3F8[i].unk4;
            for (j = 0; j < o->count; j++) {
                fn_8015CB00(&o->elems[j], *(void **)(o->unk50 + 0x2C), o->unk54);
                o->elems[j].unk20 = 0.0f;
            }
            lbl_801FD3F8[i].unk8 = 0;
            lbl_801FD3F8[i].unkC = 0;
            return;
        }
    }
}
