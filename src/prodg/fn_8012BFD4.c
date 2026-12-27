#include "common.h"

typedef struct { char c; f32 x, y, w, h; u32 color; } E8012BFD4;
typedef struct { char p0[0x2A]; u16 refs; } T8012BFD4;
extern E8012BFD4 lbl_80226594[];
extern s32 lbl_8026C66C;
extern T8012BFD4 *lbl_8026C694;
extern void *fn_80133F68(void *, int, unsigned long);
extern s32 fn_8015FC90(T8012BFD4 *, s32);
extern void fn_80193334(s32 *);
extern void fn_80175A70(f32 *, f32 *, f32 *, f32, f32, f32, f32, f32);

void fn_8012BFD4(void) {
    f32 color[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    f32 uv[4];
    s32 p[21];
    s32 i;

    fn_80133F68(p, 0, sizeof(p));
    p[0] = 2;
    p[1] = 2;
    p[2] = fn_8015FC90(lbl_8026C694, 0);
    p[6] = 3;
    p[10] = 4;
    p[11] = 5;
    p[18] = 6;
    p[12] = 0;
    p[17] = 0;
    p[19] = 2;
    for (i = 0; i < lbl_8026C66C; i++) {
        fn_80193334(p);
        switch (lbl_80226594[i].c) {
        case 'A':
        case 'a':
            uv[0] = 0.25f; uv[1] = 0.0f; uv[2] = 0.5f; uv[3] = 0.25f;
            break;
        case 'C':
        case 'c':
            uv[0] = 0.75f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 0.25f;
            break;
        case 'J':
        case 'j':
            uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 0.25f; uv[3] = 0.25f;
            break;
        case 'S':
        case 's':
            uv[0] = 0.5f; uv[1] = 0.0f; uv[2] = 0.75f; uv[3] = 0.25f;
            break;
        case 'V':
        case 'v':
            uv[0] = 0.0f; uv[1] = 0.25f; uv[2] = 0.5f; uv[3] = 0.5f;
            break;
        case 'M':
        case 'm':
            uv[0] = 0.5f; uv[1] = 0.25f; uv[2] = 1.0f; uv[3] = 0.5f;
            break;
        }
        color[3] = (f32)(lbl_80226594[i].color & 0xFF) / 255.0f;
        fn_80175A70(&uv[0], &uv[2], color, lbl_80226594[i].x, lbl_80226594[i].y, lbl_80226594[i].w,
                    lbl_80226594[i].h + 10.0f, 1.0f);
    }
    lbl_8026C694->refs--;
}
