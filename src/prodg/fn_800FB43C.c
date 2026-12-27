#include "common.h"

typedef struct SampleRing {
    u8 pad[0x24C];
    s8 index;
    f32 samples[30];
} SampleRing;

void fn_800FB43C(SampleRing *ring, f32 sample) {
    if (ring == 0) return;
    ring->samples[ring->index] = sample;
    ring->index = (ring->index + 1) % 30;
}
