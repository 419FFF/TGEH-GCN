#include "common.h"

typedef struct MenuEntry {
    char *text;
    s32 unk4;
    void (*callback)(int);
} MenuEntry;

typedef struct MenuMotion {
    f32 x;
    f32 y;
    f32 unk8;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    s32 active;
    s32 enabled;
} MenuMotion;

extern s32 lbl_8026BC90;
extern s32 lbl_8026BC98;
extern f32 lbl_8026A518;
extern MenuEntry *lbl_801FD350[];
extern MenuMotion lbl_801FD230[];

static inline f32 MenuEaseValue(f32 t)
{
    f32 u = 1.0f - t;

    return 1.0f - u * u;
}

void fn_8007929C(void)
{
    int i;

    lbl_8026BC98 = 0;
    for (i = 0; i < 8 && !(lbl_801FD350[lbl_8026BC90][i].text && lbl_801FD350[lbl_8026BC90][i].text[0] == '-'); i++) {
        lbl_801FD230[i].y = 980.0f;
        lbl_801FD230[i].x = 235.0f;
        lbl_801FD230[i].a = i * 30.0f + 140.0f;
        lbl_801FD230[i].b = 1.0f / lbl_8026A518 * 4.0f * 0.4f;
        lbl_801FD230[i].c = MenuEaseValue(lbl_801FD230[i].b) * 0.4f;
        lbl_801FD230[i].d = 0.0f;
        lbl_801FD230[i].active = 0;
        lbl_801FD230[i].enabled = 0;
        if (lbl_801FD350[lbl_8026BC90][i].callback)
            lbl_801FD350[lbl_8026BC90][i].callback(-1);
    }
}
