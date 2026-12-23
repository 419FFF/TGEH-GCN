#include "common.h"

typedef struct PixelFormat {
    unsigned int unk0[9];
} PixelFormat;

typedef struct PaletteColor {
    unsigned char r, g, b, a;
} PaletteColor;

typedef struct Surface {
    char unk0[0x30];
    unsigned char *pixels;
    unsigned int colorCount;
    PaletteColor *palette;
} Surface;

typedef struct TgaHeader {
    unsigned int idLength;
    unsigned int colorMapType;
    unsigned int imageType;
    unsigned int colorMapStart;
    unsigned int colorMapLength;
    unsigned int colorMapDepth;
    unsigned int xOrigin;
    unsigned int yOrigin;
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int descriptor;
} TgaHeader;

extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern unsigned char *fn_80183EEC(const char *, int);
extern unsigned int fn_80176D9C(int);
extern PixelFormat fn_8016761C(unsigned int, unsigned int, unsigned int, unsigned int, int);
extern Surface *fn_80166B78(unsigned int, unsigned int, PixelFormat);
extern void fn_801767AC(unsigned char *, TgaHeader *, unsigned char *, int);
extern void *fn_80169720(unsigned int, int, int);
extern void fn_80133DD8();
extern void fn_80169C38(void *);
extern unsigned char *lbl_8026CBEC;

#define SET_FORMAT(r, g, b, a, flags)                        \
    {                                                        \
        PixelFormat result = fn_8016761C(r, g, b, a, flags); \
        format = result;                                     \
    }

Surface *fn_80176DD4(const char *name)
{
    PixelFormat format;
    TgaHeader header;
    unsigned char *data;
    unsigned char *src;
    Surface *surface;
    int bytes;
    unsigned int i;

    fn_80169E14();
    data = fn_80183EEC(name, 0);
    lbl_8026CBEC = data;
    fn_80169E54();
    if (data == 0) {
        return 0;
    }
    header.idLength = fn_80176D9C(1);
    header.colorMapType = fn_80176D9C(1);
    header.imageType = fn_80176D9C(1);
    header.colorMapStart = fn_80176D9C(2);
    header.colorMapLength = fn_80176D9C(2);
    header.colorMapDepth = fn_80176D9C(1);
    header.xOrigin = fn_80176D9C(2);
    header.yOrigin = fn_80176D9C(2);
    header.width = fn_80176D9C(2);
    header.height = fn_80176D9C(2);
    header.depth = fn_80176D9C(1);
    header.descriptor = fn_80176D9C(1);

    switch (header.depth) {
    case 8:
        if (header.colorMapDepth == 0x18) {
            SET_FORMAT(0, 0xFF0000, 0xFF00, 0xFF, 0x20);
        } else {
            SET_FORMAT(0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0x20);
        }
        break;
    case 0x18:
        bytes = 4;
        SET_FORMAT(0, 0xFF0000, 0xFF00, 0xFF, 0);
        break;
    case 0x20:
        bytes = 4;
        SET_FORMAT(0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0);
        break;
    }

    surface = fn_80166B78(header.width, header.height, format);

    if (header.depth == 0x18 || header.depth == 0x20) {
        fn_801767AC(surface->pixels, &header, data + (header.idLength + 0x12), bytes);
    } else {
        surface->colorCount = header.colorMapLength;
        src = data + (header.idLength + 0x12);
        if (header.colorMapDepth == 0x20) {
            surface->palette = fn_80169720(0x400, 1, 1);
            for (i = 0; i < header.colorMapLength; i++) {
                surface->palette[i].r = src[0];
                surface->palette[i].g = src[1];
                surface->palette[i].b = src[2];
                surface->palette[i].a = src[3];
                src += 4;
            }
        } else {
            surface->palette = fn_80169720(0x400, 1, 1);
            for (i = 0; i < header.colorMapLength; i++) {
                surface->palette[i].r = src[0];
                surface->palette[i].g = src[1];
                surface->palette[i].b = src[2];
                src += 3;
            }
        }
        surface->pixels = fn_80169720(header.width * header.height, 1, 1);
        fn_80133DD8(surface->pixels, src, header.width * header.height);
    }
    fn_80169C38(data);
    return surface;
}
