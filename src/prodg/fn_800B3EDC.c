#include "common.h"

void fn_800B3EDC(void) {
    typedef struct { u8 pad[0x6C]; u8 *obj; } State;
    extern State lbl_80214BE8;
    extern f32 lbl_8026CBF8;
    extern s32 lbl_8026BF8C;
    extern f32 lbl_8026BF88;
    extern const char lbl_801C6BE8[];
    extern const f32 lbl_801C6BF4[];
    extern f32 lbl_80214E90[];
    void fn_800B81EC(void);
    u8 *fn_800ADFD8(const char *);
    void fn_800AEEA8(u8 *);
    void fn_800A53E8(s32);
    void fn_800B7EA4(int, int);
    State *s;
    u8 *obj;
    lbl_8026BF8C = 0;
    lbl_8026BF88 = lbl_8026CBF8;
    fn_800B81EC();
    obj = fn_800ADFD8(lbl_801C6BE8);
    s = &lbl_80214BE8;
    s->obj = obj;
    if (obj) {
        fn_800AEEA8(obj);
        fn_800A53E8(*(s32 *)(s->obj + 0x2C));
    }
    lbl_80214E90[0] = lbl_801C6BF4[0];
    lbl_80214E90[1] = lbl_801C6BF4[0];
    lbl_80214E90[2] = lbl_801C6BF4[0];
    lbl_80214E90[3] = lbl_801C6BF4[0];
    fn_800B7EA4(1, 1);
}
