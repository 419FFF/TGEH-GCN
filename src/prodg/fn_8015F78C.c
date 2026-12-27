#include "common.h"

typedef struct Obj {
    char pad0[0xc];
    char sub[0xc];
    u8 state;
    char pad19[3];
    s32 type;
    char pad20[8];
    u16 refCount;
} Obj;
extern s32 lbl_8026CB24;
extern Obj *lbl_80232E6C[1000];
extern volatile u32 lbl_8026CB14;
extern s32 fn_8015EEF4(s32);
extern void fn_8015F0E8(s32, Obj *);
extern void fn_801688B0(void *);
extern void fn_80169C38(Obj *);
extern void fn_801938C4(s32);
extern void fn_801938F8(s32);
void fn_8015F78C(Obj *obj) {
    s32 info = fn_8015EEF4(obj->type);
    u32 i;

    if (--obj->refCount == 0) {
        fn_801938C4(lbl_8026CB24);
        switch (obj->state) {
        case 2:
        case 4:
            fn_8015F0E8(info, obj);
            if (obj->state == 4) {
                fn_801688B0(obj->sub);
            }
            fn_801688B0(obj);
            fn_80169C38(obj);
            break;
        case 1:
            if (lbl_80232E6C[0] != obj) {
                for (i = 1; i < lbl_8026CB14; i++) {
                    if (lbl_80232E6C[i] == obj) {
                        lbl_8026CB14--;
                        for (; i < lbl_8026CB14; i++) {
                            lbl_80232E6C[i] = lbl_80232E6C[i + 1];
                        }
                        break;
                    }
                }
                fn_801688B0(obj);
                fn_80169C38(obj);
            } else {
                obj->state = 0;
            }
            break;
        default:
            fn_801688B0(obj);
            fn_80169C38(obj);
            break;
        }
        fn_801938F8(lbl_8026CB24);
    }
}
