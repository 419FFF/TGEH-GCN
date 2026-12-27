#include "common.h"

extern const f32 lbl_801DE6D4[];

typedef struct {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
} Range_80173374;

typedef struct {
    u8 pad_0[0x54];
    Range_80173374* unk_54;
    u8 pad_58[0xC];
    f32 unk_64;
    f32 unk_68;
} Obj_80173374;

void fn_80173374(Obj_80173374* obj) {
    Range_80173374* range = obj->unk_54;
    f32 t = obj->unk_64;

    if (t > range->unk_4) {
        obj->unk_68 = (t - range->unk_4) / (range->unk_8 - range->unk_4);
        if (obj->unk_68 > 1.0f) {
            obj->unk_68 = 1.0f;
        }
        obj->unk_68 = 1.0f - obj->unk_68;
    } else {
        obj->unk_68 = 1.0f;
    }
}
