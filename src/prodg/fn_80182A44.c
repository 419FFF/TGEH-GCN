#include "common.h"

void fn_80182A44(f32 left, f32 right, f32 bottom, f32 top)
{
    typedef struct {
        u8 pad0[0xD8];
        u32 flags;
        f32 unkDC;
        f32 unkE0;
        f32 nearZ;
        f32 farZ;
        s32 width;
        s32 height;
        u8 padF4[8];
        f32 unkFC;
        f32 offsetX;
        f32 offsetY;
    } Camera;
    typedef struct {
        u8 pad0[0x1C];
        u8 field;
        u8 pad1D[0xD3];
        f32 proj[4][4];
    } Gfx;
    void fn_80133F68(void *, int, int);
    void fn_801527FC(f32 (*)[4], int);
    u32 fn_8014AC88(void);
    void fn_80152B44(f32, f32, f32, f32, f32, f32, u32);
    void fn_80152B9C(f32, f32, f32, f32, f32, f32);
    s32 fn_80185C1C(f32);
    extern Gfx *lbl_8026CC28;
    extern s32 lbl_8026CC2C;
    extern s32 lbl_8026CC30;
    extern Camera *lbl_8026CC44;
    s32 width = lbl_8026CC2C;
    s32 height = lbl_8026CC30;
    s32 x0, y0, x1, y1;

    if (lbl_8026CC44->width > 0 && lbl_8026CC44->height > 0) {
        width = lbl_8026CC44->width;
        height = lbl_8026CC44->height;
    }
    x0 = fn_80185C1C((left * width + width) * 0.5f);
    y0 = fn_80185C1C((-top * height + height) * 0.5f);
    x1 = fn_80185C1C((right * width + width) * 0.5f) + 1;
    y1 = fn_80185C1C((-bottom * height + height) * 0.5f) + 1;
    if (x1 <= x0) {
        x1 = x0 + 1;
    }
    if (y1 <= y0) {
        y1 = y0 + 1;
    }
    if (x0 < 0) {
        x0 = 0;
    }
    if (y0 < 0) {
        y0 = 0;
    }
    if (x0 >= width) {
        x0 = width - 1;
    }
    if (y0 >= height) {
        y0 = height - 1;
    }
    if (x1 > width) {
        x1 = width;
    }
    if (y1 > height) {
        y1 = height;
    }
    if (x1 <= 0) {
        x1 = 1;
    }
    if (y1 <= 0) {
        y1 = 1;
    }
    fn_80133F68(lbl_8026CC28->proj, 0, sizeof(lbl_8026CC28->proj));
    if (lbl_8026CC44->flags & 1) {
        lbl_8026CC28->proj[0][0] = -lbl_8026CC44->unkDC / lbl_8026CC44->unkFC;
        lbl_8026CC28->proj[1][1] = -lbl_8026CC44->unkE0 / lbl_8026CC44->unkFC;
        lbl_8026CC28->proj[2][2] = -1.0f / (lbl_8026CC44->farZ - lbl_8026CC44->nearZ);
        lbl_8026CC28->proj[2][3] = -lbl_8026CC44->farZ / (lbl_8026CC44->farZ - lbl_8026CC44->nearZ);
        lbl_8026CC28->proj[3][2] = -1.0f;
        fn_801527FC(lbl_8026CC28->proj, 1);
    } else {
        f32 maxX = x1 - (left + 1.0f) * 0.5f * width;
        f32 sizeX = (right - left) * 0.5f * width;
        f32 maxY = y1 - (-top + 1.0f) * 0.5f * height;
        f32 sizeY = (top - bottom) * 0.5f * height;
        f32 minX = x0 - (left + 1.0f) * 0.5f * width;
        f32 minY = y0 - (-top + 1.0f) * 0.5f * height;

        lbl_8026CC28->proj[0][0] = -sizeX * lbl_8026CC44->unkDC / (maxX - minX);
        lbl_8026CC28->proj[1][1] = -sizeY * lbl_8026CC44->unkE0 / (maxY - minY);
        lbl_8026CC28->proj[0][2] = -(sizeX - (maxX + minX) + 2.0f * lbl_8026CC44->offsetX) / (maxX - minX);
        lbl_8026CC28->proj[1][2] = (sizeY - (maxY + minY) + 2.0f * lbl_8026CC44->offsetY) / (maxY - minY);
        lbl_8026CC28->proj[2][2] = -lbl_8026CC44->nearZ / (lbl_8026CC44->farZ - lbl_8026CC44->nearZ);
        lbl_8026CC28->proj[2][3] = -lbl_8026CC44->nearZ * lbl_8026CC44->farZ / (lbl_8026CC44->farZ - lbl_8026CC44->nearZ);
        lbl_8026CC28->proj[3][2] = -1.0f;
        fn_801527FC(lbl_8026CC28->proj, 0);
    }
    if (lbl_8026CC28->field != 0) {
        fn_80152B44(x0, y0, x1 - x0, y1 - y0, 0.0f, 1.0f, fn_8014AC88());
    } else {
        fn_80152B9C(x0, y0, x1 - x0, y1 - y0, 0.0f, 1.0f);
    }
}
