#include "common.h"

typedef struct {
    char pad0[0xC];
    float unkC;
    float unk10;
    short unk14;
    short unk16;
    void *unk18;
    void *unk1C;
} Obj80085AA8;
extern void fn_80169C38(void *);
void fn_80085AA8(Obj80085AA8 *obj) {
    if (obj->unk18 != 0) {
        fn_80169C38(obj->unk18);
        if (obj->unk1C != 0) {
            fn_80169C38(obj->unk1C);
        }
        obj->unk18 = 0;
        obj->unk1C = 0;
        obj->unk16 = 0;
        obj->unk14 = 0;
        obj->unk10 = obj->unkC = 1000000.0f;
    }
}
