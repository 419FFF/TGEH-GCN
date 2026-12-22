#include "common.h"

void fn_80037720(s32 arg0, char *arg1) {
    void *fn_80133F68(void *, int, unsigned long);
    void fn_8006E56C(s32, void *, void *);
    s32 fn_800B3568(s32);
    void fn_80023F64(void);
    extern f32 lbl_801BF6B4[];
    extern u8 lbl_801F1094[];
    struct {
        s32 type;
        u8 pad1[12];
        f32 value;
        u8 pad2[0x118];
        void (*callback)(void);
        void *context;
        u8 pad3[4];
    } params;

    fn_80133F68(&params, 0, sizeof(params));
    params.type = 0x11;
    params.context = lbl_801F1094;
    params.callback = fn_80023F64;
    params.value = lbl_801BF6B4[0];
    fn_8006E56C(arg0, arg1 + 4, &params);
    if (fn_800B3568(M2C_FIELD(arg1, s32 *, 0x2CC)) == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 2;
    }
}
