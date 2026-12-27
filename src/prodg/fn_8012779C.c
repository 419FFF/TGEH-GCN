#include "common.h"

typedef struct {
    u8 pad_0[0xB4];
    s32 voice;
} SoundObj_8012779C;

void fn_80175110(s32, u32);

void fn_8012779C(SoundObj_8012779C *obj, s32 channel, f32 value) {
    fn_80175110(obj->voice, value);
}
