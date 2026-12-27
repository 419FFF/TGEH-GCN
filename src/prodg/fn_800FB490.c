#include "common.h"

f32 fn_800FB490(void *object) {
    typedef struct SampleRing {
        u8 pad[0x24C];
        s8 index;
        f32 samples[30];
    } SampleRing;
    SampleRing *ring = object;

    if (ring != 0) {
        s8 oldest = (ring->index + 1) % 30;

        return ring->samples[oldest];
    }
    return 0.0f;
}
