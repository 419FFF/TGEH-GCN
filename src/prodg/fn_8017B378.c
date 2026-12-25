#include "common.h"

typedef struct {
    s32 type0;
    s32 type1;
    s32 size;
    s32 reserved1;
    s32 reserved2;
    s32 offset;
    s32 headerSize;
    s32 width;
    s32 height;
    s32 planes;
    s32 bpp;
    s32 compression;
    s32 imageSize;
    s32 xPelsPerMeter;
    s32 yPelsPerMeter;
    s32 colorsUsed;
    s32 colorsImportant;
} BmpHeader_17B378;
typedef struct {
    char pad0[0x24];
    u32 width;
    u32 height;
    char pad2C[4];
    u8 *pixels;
} Image_17B378;
typedef struct {
    char pad0[0x28];
} Format_17B378;
extern u8 *lbl_8026CC0C;
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern u8 *fn_80183EEC(char *, int);
extern void fn_80169C38(u8 *);
extern s32 fn_8017B340(s32);
extern void fn_8016761C(Format_17B378 *, u32, u32, u32, u32, u32);
extern Image_17B378 *fn_80166B78(s32, s32, Format_17B378 *);

Image_17B378 *fn_8017B378(char *name) {
    BmpHeader_17B378 header;
    Format_17B378 format;
    Image_17B378 *image;
    u8 *file;
    u8 *data;
    s32 alpha;
    u32 x;
    u32 y;

    fn_80169E14();
    file = fn_80183EEC(name, 0);
    fn_80169E54();
    if (file == 0) {
        return 0;
    }
    lbl_8026CC0C = file;
    header.type0 = fn_8017B340(1);
    header.type1 = fn_8017B340(1);
    header.size = fn_8017B340(4);
    header.reserved1 = fn_8017B340(2);
    header.reserved2 = fn_8017B340(2);
    header.offset = fn_8017B340(4);
    header.headerSize = fn_8017B340(4);
    header.width = fn_8017B340(4);
    header.height = fn_8017B340(4);
    header.planes = fn_8017B340(2);
    header.bpp = fn_8017B340(2);
    header.compression = fn_8017B340(4);
    header.imageSize = fn_8017B340(4);
    header.xPelsPerMeter = fn_8017B340(4);
    header.yPelsPerMeter = fn_8017B340(4);
    header.colorsUsed = fn_8017B340(4);
    header.colorsImportant = fn_8017B340(4);
    if (header.bpp == 24) {
        alpha = 0;
    } else if (header.bpp == 32) {
        alpha = 1;
    } else {
        return 0;
    }
    fn_8016761C(&format, 0xFF000000, 0xFF0000, 0xFF00, 0xFF, 0);
    image = fn_80166B78(header.width, header.height, &format);
    data = file + header.offset;
    if (alpha == 0) {
        for (y = 0; y < image->height; y++) {
            for (x = 0; x < image->width; x++) {
                image->pixels[(x + y * image->width) * 4] = data[(x + (image->height - y - 1) * image->width) * 3];
                image->pixels[(x + y * image->width) * 4 + 1] = data[(x + (image->height - y - 1) * image->width) * 3 + 1];
                image->pixels[(x + y * image->width) * 4 + 2] = data[(x + (image->height - y - 1) * image->width) * 3 + 2];
            }
        }
    } else {
        for (y = 0; y < image->height; y++) {
            for (x = 0; x < image->width; x++) {
                image->pixels[(x + y * image->width) * 4] = data[(x + (image->height - y - 1) * image->width) * 4];
                image->pixels[(x + y * image->width) * 4 + 1] = data[(x + (image->height - y - 1) * image->width) * 4 + 1];
                image->pixels[(x + y * image->width) * 4 + 2] = data[(x + (image->height - y - 1) * image->width) * 4 + 2];
                image->pixels[(x + y * image->width) * 4 + 3] = data[(x + (image->height - y - 1) * image->width) * 4 + 3];
            }
        }
    }
    fn_80169C38(file);
    return image;
}
