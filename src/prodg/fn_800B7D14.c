#include "common.h"

typedef struct Tween { u8 data[0x28]; } Tween;
typedef struct TweenPair { s32 mode; Tween first; Tween second; } TweenPair;
void fn_800B7AEC(Tween *tween, s32 id, f32 x, f32 y, f32 w, f32 h);
void fn_800B7D14(TweenPair *pair, s32 a, s32 b, s32 mode, f32 x, f32 y, f32 w, f32 h) {
    fn_800B7AEC(&pair->first, a, x, y, w, h);
    fn_800B7AEC(&pair->second, b, x, y, w, h);
    pair->mode = mode;
}
