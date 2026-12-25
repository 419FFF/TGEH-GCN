#include "common.h"

typedef struct {
    u32 mask;
    u16 shift;
    u16 loss;
} Channel66EA4;

typedef struct {
    u32 type;
    Channel66EA4 channel[4];
} Format66EA4;

typedef struct {
    Format66EA4 format;
    u8 pad24[0xC];
    u8 *pixels;
} Surface66EA4;

extern u32 fn_80166D1C(Surface66EA4 *);
extern u32 fn_80166A90(Format66EA4);
extern void *fn_80169720(u32, s32, s32);
extern void fn_80169C38(void *);

void fn_80166EA4(Surface66EA4 *surface, Format66EA4 *format) {
    if (surface->format.channel[3].mask != format->channel[3].mask ||
        surface->format.channel[0].mask != format->channel[0].mask ||
        surface->format.channel[1].mask != format->channel[1].mask ||
        surface->format.channel[2].mask != format->channel[2].mask ||
        surface->format.type != format->type) {
        Format66EA4 old = surface->format;
        u8 *oldPixels = surface->pixels;
        u32 count = fn_80166D1C(surface);
        u32 newSize = fn_80166A90(*format) >> 3;
        u32 oldSize = fn_80166A90(old) >> 3;
        u8 *src;
        u8 *dst;
        u32 i;
        u32 pixel;

        surface->pixels = fn_80169720(count * newSize, 1, 1);
        src = oldPixels;
        dst = surface->pixels;
        for (i = 0; i < count; i++) {
            u32 r, g, b, a;

            if (oldSize == 1) {
                pixel = src[0];
            }
            if (oldSize == 2) {
                pixel = src[0] | (src[1] << 8);
            }
            if (oldSize == 4) {
                pixel = src[0] | (src[1] << 8) | (src[2] << 16) | (src[3] << 24);
            }
            r = ((pixel & old.channel[0].mask) >> old.channel[0].shift) << old.channel[0].loss;
            g = ((pixel & old.channel[1].mask) >> old.channel[1].shift) << old.channel[1].loss;
            b = ((pixel & old.channel[2].mask) >> old.channel[2].shift) << old.channel[2].loss;
            a = ((pixel & old.channel[3].mask) >> old.channel[3].shift) << old.channel[3].loss;
            pixel = (r >> format->channel[0].loss << format->channel[0].shift) |
                    (g >> format->channel[1].loss << format->channel[1].shift) |
                    (b >> format->channel[2].loss << format->channel[2].shift) |
                    (a >> format->channel[3].loss << format->channel[3].shift);
            if (newSize == 1) {
                dst[0] = pixel;
            }
            if (newSize == 2) {
                dst[0] = pixel;
                dst[1] = pixel >> 8;
            }
            if (newSize == 4) {
                dst[0] = pixel;
                dst[1] = pixel >> 8;
                dst[2] = pixel >> 16;
                dst[3] = pixel >> 24;
            }
            src += oldSize;
            dst += newSize;
        }
        surface->format = *format;
        fn_80169C38(oldPixels);
    }
}
