#include "common.h"

typedef struct {
    s32 type;
    u8 pad1[12];
    f32 value;
    u8 pad2[0x118];
    void (*callback)(void);
    void *context;
    u8 pad3[4];
} Params_800373E8;
typedef struct { s32 state; u8 pos[0x2C4 - 4]; void *anim; u8 pad[0x330 - 0x2C8]; s32 fired; } Data_800373E8;
extern void *fn_80133F68(void *, int, unsigned long);
extern void fn_8006E56C(s32, void *, void *);
extern s32 fn_800B3568(void *);
extern f32 fn_800B348C(void *);
extern void *fn_800ADFD8(const char *);
extern void fn_800056D4(void *, s32);
extern void fn_80023F64(void);
extern u8 lbl_801F1094[];
extern s32 lbl_801EE37C[];
void fn_800373E8(s32 obj, Data_800373E8 *data)
{
    Params_800373E8 params;

    fn_80133F68(&params, 0, sizeof(params));
    params.type = 0x11;
    params.context = lbl_801F1094;
    params.callback = fn_80023F64;
    params.value = 30.0f;
    fn_8006E56C(obj, data->pos, &params);
    if (data->fired != 1) {
        if (fn_800B348C(data->anim) >= 5.0f) {
            lbl_801EE37C[0] = 0;
            fn_800056D4(fn_800ADFD8("yakko.bomb"), 0x1D);
            data->fired = 1;
        }
    }
    if (!fn_800B3568(data->anim)) {
        data->state = 2;
    }
}
