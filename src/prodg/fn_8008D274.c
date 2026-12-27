#include "common.h"

void fn_8008D274(struct Obj_8008D274 { char pad[0xD8]; s32 id; } *obj) {
    typedef struct {
        s32 unk0;
        s32 refs;
        void *unk8;
        void *unkC;
        void *unk10;
    } Entry;
    extern Entry lbl_801FE85C[70];
    extern void fn_8016EDA8(void *);

    if (obj->id != -1) {
        lbl_801FE85C[obj->id].refs--;
        if (lbl_801FE85C[obj->id].refs == 0) {
            if (obj->id != 4 && obj->id != 0x18) {
                fn_8016EDA8(lbl_801FE85C[obj->id].unk8);
                fn_8016EDA8(lbl_801FE85C[obj->id].unkC);
            }
            fn_8016EDA8(lbl_801FE85C[obj->id].unk10);
        }
    }
}
