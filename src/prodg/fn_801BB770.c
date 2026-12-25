#include "common.h"

typedef struct { u32 mask; u16 shift; u16 loss; } ChannelFormat;
typedef struct { u32 flags; ChannelFormat ch[4]; } PixelFormat;
typedef struct { PixelFormat fmt; u8 unk24[0xC]; u8 *data; u32 numColors; u8 *palette; } Image;
typedef struct { u8 unk0[0x53CF14]; u32 numColors; u8 colors[256][4]; } Quantizer;
extern u32 fn_80166D1C(Image *);
extern int fn_80166AEC(PixelFormat);
extern u8 *fn_80169720(u32, int, int);
extern void fn_80169C38(void *);

void fn_801BB770(Quantizer *q, Image *img) {
    PixelFormat fmt = img->fmt;
    u8 *data = img->data;
    u32 numPixels = fn_80166D1C(img);
    int bpp = fn_80166AEC(fmt);
    u8 *out;
    u8 *src;
    u32 i;
    u32 j;
    u32 pix;
    u32 r, g, b, a;
    u32 best;

    if (q->numColors > 16) {
        img->fmt.flags |= 0x20;
    } else {
        img->fmt.flags |= 0x40;
    }

    out = img->palette = fn_80169720(bpp << 8, 1, 1);
    for (i = 0; i < q->numColors; i++, out += bpp) {
        r = q->colors[i][0];
        g = q->colors[i][1];
        b = q->colors[i][2];
        a = q->colors[i][3];
        pix = ((r >> fmt.ch[0].loss) << fmt.ch[0].shift)
            | ((g >> fmt.ch[1].loss) << fmt.ch[1].shift)
            | ((b >> fmt.ch[2].loss) << fmt.ch[2].shift)
            | ((a >> fmt.ch[3].loss) << fmt.ch[3].shift);
        if (bpp == 1) *out = pix;
        if (bpp == 2) *(u16 *)out = pix;
        if (bpp == 4) *(u32 *)out = pix;
    }

    out = img->data = fn_80169720(numPixels, 1, 1);
    src = data;
    for (i = 0; i < numPixels; i++, src += bpp) {
        u32 bestDist;
        if (bpp == 1) pix = *src;
        if (bpp == 2) pix = *(u16 *)src;
        if (bpp == 4) pix = *(u32 *)src;
        r = ((pix & fmt.ch[0].mask) >> fmt.ch[0].shift) << fmt.ch[0].loss;
        g = ((pix & fmt.ch[1].mask) >> fmt.ch[1].shift) << fmt.ch[1].loss;
        b = ((pix & fmt.ch[2].mask) >> fmt.ch[2].shift) << fmt.ch[2].loss;
        a = ((pix & fmt.ch[3].mask) >> fmt.ch[3].shift) << fmt.ch[3].loss;
        bestDist = 100000000;
        for (j = 0; j < q->numColors; j++) {
            pix = (q->colors[j][0] - r) * (q->colors[j][0] - r)
                + (q->colors[j][1] - g) * (q->colors[j][1] - g)
                + (q->colors[j][2] - b) * (q->colors[j][2] - b)
                + (q->colors[j][3] - a) * (q->colors[j][3] - a);
            if (bestDist > pix) {
                bestDist = pix;
                best = j;
            }
        }
        if (img->fmt.flags & 0x20) {
            *out++ = best;
        } else if (i & 1) {
            *out++ |= best << 4;
        } else {
            *out = best;
        }
    }

    img->numColors = q->numColors;
    fn_80169C38(data);
}
