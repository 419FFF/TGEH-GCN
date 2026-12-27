#include "common.h"

typedef struct {
    u8 pad0[2];
    u8 flags;
    u8 pad3[0x18 - 3];
    s32 value;
    u8 pad1C[0x58 - 0x1C];
    s32 phase;
    s32 time;
} Voice_801783F0;

typedef struct {
    u8 pad0[0x12A];
    u8 wave;
    u8 delay;
    u8 depth;
    u8 rate;
} Inst_801783F0;

extern f32 fn_80185710(f32);

void fn_801783F0(Voice_801783F0 *voice, Inst_801783F0 *inst) {
    s32 v;

    switch (inst->wave) {
    case 0:
        v = fn_80185710(voice->phase * 2.0f * 3.14159265f * 0.00390625f) * 64.0f;
        break;
    case 1:
        v = voice->phase <= 0x7F ? 0x40 : -0x40;
        break;
    case 2:
        v = (0x80 - (voice->phase + 0x80) % 256) >> 1;
        break;
    case 3:
        v = (0x80 - (0x180 - voice->phase) % 256) >> 1;
        break;
    }
    v *= inst->depth;
    if (inst->delay != 0) {
        v = v * voice->time / inst->delay;
    }
    voice->value += v >> 6;
    voice->time++;
    if (voice->time > inst->delay) {
        voice->time = inst->delay;
    }
    voice->phase += inst->rate;
    if (voice->phase > 0xFF) {
        voice->phase -= 0x100;
    }
    voice->flags |= 1;
}
