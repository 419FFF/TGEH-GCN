#include "common.h"

typedef struct {
    u32 flags;
    u8 unk_4[0x20];
    u32 width;
    u32 height;
    u32 mipCount;
} Texture80166D1C;

u32 fn_80166D1C(Texture80166D1C *tex)
{
    u32 total;

    if (!(tex->flags & 0x10000)) {
        tex->mipCount = 1;
        total = tex->width * tex->height;
    } else {
        u32 width = tex->width;
        u32 height = tex->height;
        u32 i;

        total = 0;
        for (i = 0; i < tex->mipCount; i++) {
            total += width * height;
            width >>= 1;
            height >>= 1;
        }
    }
    return total;
}
