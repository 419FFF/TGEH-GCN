#include "common.h"

extern u8 *fn_80169720(u32, int, int);
extern void *fn_80133DD8();
extern void fn_8013311C(void *, u32, u32, void *);
extern int fn_80163AD0(const void *, const void *);
extern void fn_8016387C(u8 *, int, int, int);

u8 *fn_80163AE0(u16 *colors, u32 count) {
    u16 sorted[0x400];
    u16 values[0x400];
    u16 palette[0x400];
    u32 indices[0x100];
    u32 offsets[0x100];
    u8 *out;
    u16 *work;
    u16 alpha;
    u32 i;
    u32 k;
    u32 n;
    u32 numColors;
    u32 bits;
    int sameAlpha;
    u16 *dst;
    u32 word;
    u32 shift;
    u32 *wp;
    u8 *p;
    u32 size;
    u16 v;

    out = fn_80169720((count * 8) | 4, 1, 1);
    alpha = colors[3];

    for (i = 1; i < count; i++) {
        if (colors[i * 4 + 3] != alpha) {
            break;
        }
    }
    sameAlpha = (i == count);

    dst = values;
    for (i = 0; i < count; i++) {
        *dst++ = colors[i * 4 + 0];
        *dst++ = colors[i * 4 + 1];
        *dst++ = colors[i * 4 + 2];
        if (!sameAlpha) {
            *dst++ = colors[i * 4 + 3];
        }
    }

    n = sameAlpha ? count * 3 : count * 4;
    work = sorted;
    fn_80133DD8(work, values, n * 2);
    fn_8013311C(work, n, 2, fn_80163AD0);

    palette[0] = sorted[0];
    numColors = 1;
    for (i = 1; i < n; i++) {
        if (palette[numColors - 1] + 15 < sorted[i]) {
            palette[numColors++] = sorted[i];
        }
    }

    bits = 0;
    if (numColors <= 2) {
        bits = 1;
    } else if (numColors <= 4) {
        bits = 2;
    } else if (numColors <= 16) {
        bits = 4;
    }

    if (bits) {
        wp = indices;
        word = 0;
        shift = 0;
        for (i = 0; i < n; i++) {
            v = values[i];
            for (k = 0; k < numColors; k++) {
                if (v >= palette[k] && v <= palette[k] + 15) {
                    break;
                }
            }
            word |= k << shift;
            shift += bits;
            if (shift == 32) {
                *wp++ = word;
                shift = 0;
                word = 0;
            }
        }
        if (shift) {
            *wp = word;
        }

        wp = offsets;
        word = 0;
        shift = 0;
        for (i = 0; i < n; i++) {
            v = values[i];
            for (k = 0; k < numColors; k++) {
                if (v >= palette[k] && v <= palette[k] + 15) {
                    break;
                }
            }
            word |= (v - palette[k]) << shift;
            shift += 4;
            if (shift == 32) {
                *wp++ = word;
                shift = 0;
                word = 0;
            }
        }
        if (shift) {
            *wp = word;
        }

        p = out;
        *p++ = count;
        *p = numColors;
        if (sameAlpha) {
            *p = numColors | 0x80;
        }
        p++;
        if (sameAlpha) {
            *(u16 *)p = alpha;
            p += 2;
        }
        fn_80133DD8(p, palette, numColors * 2);
        p += numColors * 2;
        if ((p - out) & 2) {
            p += 2;
        }
        size = (n * bits + 31) / 32 * 4;
        fn_80133DD8(p, indices, size);
        fn_80133DD8(p + size, offsets, (n + 7) / 8 * 4);
    } else {
        p = out;
        *p++ = count;
        *p++ = bits;
        fn_80133DD8(p, colors, count * 8);
    }

    fn_8016387C(out, 0, 0, 0);
    return out;
}
