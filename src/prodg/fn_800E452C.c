#include "common.h"

typedef struct { char pad0[0x1A94]; float unk1A94; char pad1A98[0x1C]; int unk1AB4; } DataE452C;
extern DataE452C lbl_80218E2C;
extern void fn_801569F0(int a, float b);

void fn_800E452C(void) {
    DataE452C *data = &lbl_80218E2C;
    float value = 1.5f - data->unk1A94;

    if (value < 0.0f) {
        value = 0.0f;
    }
    if (value > 1.0f) {
        value = 1.0f;
    }
    fn_801569F0(data->unk1AB4, value * 100.0f);
}
