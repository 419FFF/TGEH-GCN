#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    f32 left;
} Screen_8007AD54;

extern f32 lbl_801FD220[4];
extern Screen_8007AD54 lbl_801FD230;
extern void fn_8007239C(void);
extern void fn_80072418(f32 *color, f32 *rect);
extern void fn_80072898(void);

void fn_8007AD54(s32 limit) {
    f32 color[4] = { 0.5f, 0.15f, 1.0f, 1.0f };
    f32 rect[4] = { 200.0f, 240.0f, 200.0f, 260.0f };
    f32 s = 1.0f;
    s32 i;

    fn_8007239C();
    for (i = 0; i < 10; i++) {
        if (limit < 10 && i >= limit) {
            color[3] = 0.8f;
            s = 0.5f;
        }
        color[2] = s;
        color[1] = (i / 9.0f * 0.85f + 0.15f) * s;
        rect[0] = lbl_801FD230.left + i * 25;
        rect[2] = rect[0] + 20.0f;
        if (rect[0] < lbl_801FD220[0]) {
            rect[0] = lbl_801FD220[0];
        }
        if (rect[2] < lbl_801FD220[0]) {
            rect[2] = lbl_801FD220[0];
        }
        rect[1] = 240.0f;
        rect[3] = 241.0f;
        color[0] = s;
        fn_80072418(color, rect);
        color[0] = s * 0.8f;
        rect[1] = 242.0f;
        rect[3] = 244.0f;
        fn_80072418(color, rect);
        color[0] = s * 0.6f;
        rect[1] = 245.0f;
        rect[3] = 248.0f;
        fn_80072418(color, rect);
        color[0] = s * 0.4f;
        rect[1] = 249.0f;
        rect[3] = 253.0f;
        fn_80072418(color, rect);
        color[0] = s * 0.2f;
        rect[1] = 254.0f;
        rect[3] = 259.0f;
        fn_80072418(color, rect);
    }
    fn_80072898();
}
