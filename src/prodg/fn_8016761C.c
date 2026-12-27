#include "common.h"

typedef struct { u32 mask; u16 shift; s16 loss; } ChannelMask;
typedef struct { s32 unk0; ChannelMask channels[4]; } PixelMasks;
void fn_8016756C(PixelMasks *);

PixelMasks fn_8016761C(u32 mask3, u32 mask0, u32 mask1, u32 mask2, s32 arg4) {
    PixelMasks masks;

    masks.channels[3].mask = mask3;
    masks.channels[0].mask = mask0;
    masks.channels[1].mask = mask1;
    masks.channels[2].mask = mask2;
    masks.unk0 = arg4;
    fn_8016756C(&masks);
    return masks;
}
