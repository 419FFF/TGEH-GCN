#include "common.h"

typedef struct {
    char pad[0x94];
    float unk94;
    float unk98;
    float unk9C;
    float unkA0;
} Obj8026A6F8;

void fn_800A9008(void) {
    extern Obj8026A6F8 *lbl_8026A6F8;

    if (lbl_8026A6F8->unk9C != lbl_8026A6F8->unk94) {
        if (lbl_8026A6F8->unk9C - lbl_8026A6F8->unk94 > 0.0f) {
            if (lbl_8026A6F8->unk94 > lbl_8026A6F8->unk9C) {
                lbl_8026A6F8->unk94 = lbl_8026A6F8->unk9C;
            }
        } else if (lbl_8026A6F8->unk94 < lbl_8026A6F8->unk9C) {
            lbl_8026A6F8->unk94 = lbl_8026A6F8->unk9C;
        }
    }
    if (lbl_8026A6F8->unkA0 != lbl_8026A6F8->unk98) {
        if (lbl_8026A6F8->unkA0 - lbl_8026A6F8->unk98 > 0.0f) {
            if (lbl_8026A6F8->unk98 > lbl_8026A6F8->unkA0) {
                lbl_8026A6F8->unk98 = lbl_8026A6F8->unkA0;
            }
        } else if (lbl_8026A6F8->unk98 < lbl_8026A6F8->unkA0) {
            lbl_8026A6F8->unk98 = lbl_8026A6F8->unkA0;
        }
    }
}
