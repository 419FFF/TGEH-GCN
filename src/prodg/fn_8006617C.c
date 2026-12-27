#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x18 - 0xC];
    s32 unk18;
    u8 pad1C[0x28 - 0x1C];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} Desc8006617C;

typedef struct { u8 pad0[0x2A]; u16 lock; } Texture8006617C;
typedef struct { u8 pad0[0x2BE]; u16 flags; } Save8006617C;

extern f32 lbl_8026BAA0;
extern f32 lbl_8026BAA4;
extern f32 lbl_8026BAA8;
extern f32 lbl_8026BAAC;
extern s32 lbl_8026BAB0;
extern f32 lbl_8026BAB8;
extern Texture8006617C *lbl_8026BABC;
extern Texture8006617C *lbl_8026BAC0;
extern void *lbl_8026C21C;
extern f32 lbl_8026CBF4;
extern u8 lbl_80213140[];

extern Texture8006617C *fn_8015F140(const char *name, int arg);
extern int fn_8018417C(const char *name, int arg);
extern u32 fn_8018D138(f32, f32, f32, f32);
extern void *fn_80133F68(void *, int, u32);
extern int fn_8015FC90(void *, int);
extern void fn_80193334(void *);
extern void fn_8018CFB0(int, int);
extern void fn_8018D7A4(void);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_801656F0(f32, f32, f32, f32);
extern void fn_801656DC(void *);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_80165704(f32, f32);
extern void fn_801667B4(const char *, ...);
extern char *fn_800C5518(const char *);
extern int fn_80185CA4(f32);
extern f32 fn_80166860(const char *, ...);

typedef struct {
    char *text;
    int isNewParagraph;
} TextLine;

typedef enum { LANG_0, LANG_1, LANG_2, LANG_3, LANG_4 } Lang;

typedef union {
    u8 u8;
    f32 f32;
} WGPipe80065B44;

extern volatile WGPipe80065B44 GXWGFifo[];
extern s32 lbl_8026CCBC;
extern s32 lbl_8026CCC0;
extern u32 lbl_8026CCC4[2];
extern f32 lbl_80242BA8[2][3];
extern f32 lbl_80242BC0[][2];
extern Texture8006617C *lbl_8026A498;
extern Lang lbl_8026A828;
extern TextLine *lbl_8026BA98;
extern int lbl_8026BA9C;

extern void fn_801841F8(int file, char *dst, int len);
extern int fn_801846E8(int file);
extern void fn_80184568(int file);
extern void *fn_80169720(int size, int a, int b);
extern void fn_801341C8(char *dst, const char *src);
extern unsigned int fn_8013424C(const char *s);
extern void fn_8018D3E0(void);

/* This file starts at fn_8006589C. The functions before fn_8006617C are kept
 * here because GCC numbers constants across the whole file, and that numbering
 * decides which addresses fn_8006617C keeps in registers. */
void fn_8006589C(void)
{
    char text[0xFB8];
    char line[0x100];
    char *src;
    char *dst;
    char *copy;
    int file;
    int i;
    int isNew = 1;

    lbl_8026BA9C = 0;
    lbl_8026BAC0 = fn_8015F140("sprites/CUBE_BUTTONS_LAYOUT.tga", 0);
    lbl_8026A498 = fn_8015F140("sprites/credits.tga", 0);
    lbl_8026BABC = fn_8015F140("models/textures/pauseicons1.tga", 0);
    switch (lbl_8026A828) {
    case LANG_0:
        file = fn_8018417C("localisation/credits_eng.loc", 0);
        break;
    case LANG_1:
        file = fn_8018417C("localisation/credits_fra.loc", 0);
        break;
    case LANG_2:
        file = fn_8018417C("localisation/credits_ger.loc", 0);
        break;
    case LANG_3:
        file = fn_8018417C("localisation/credits_spa.loc", 0);
        break;
    case LANG_4:
        file = fn_8018417C("localisation/credits_ita.loc", 0);
        break;
    }
    i = 0;
    while (!fn_801846E8(file)) {
        fn_801841F8(file, &text[i], 1);
        if (text[i] == '\n') {
            text[i] = ';';
            lbl_8026BA9C++;
        }
        i++;
    }
    fn_80184568(file);
    src = text;
    dst = line;
    i = 0;
    lbl_8026BA98 = fn_80169720(lbl_8026BA9C * 8, 1, 1);
    do {
        *dst++ = *src;
        if (*++src == ';') {
            *dst = 0;
            copy = fn_80169720(fn_8013424C(line) + 1, 1, 1);
            lbl_8026BA98[i].text = copy;
            fn_801341C8(copy, line);
            lbl_8026BA98[i].isNewParagraph = isNew;
            isNew = 0;
            if (fn_8013424C(line) < 3)
                isNew = 1;
            i++;
            dst = line;
            src++;
        }
    } while (i != lbl_8026BA9C);
    lbl_8026BAA0 = 480.0f;
    lbl_8026BAA4 = 480.0f;
    lbl_8026BAB0 = 0;
    lbl_8026BAB8 = 0.0f;
}

static inline void Position80065B44(f32 x, f32 y, f32 z)
{
    fn_8018D3E0();
    GXWGFifo[0].f32 = x;
    GXWGFifo[0].f32 = y;
    GXWGFifo[0].f32 = z;
    if (lbl_8026CCBC == 4) {
        if (lbl_8026CCC0 == 0xB) {
            lbl_80242BA8[1][0] = x;
            lbl_80242BA8[1][1] = y;
            lbl_80242BA8[1][2] = z;
        } else {
            lbl_80242BA8[0][0] = x;
            lbl_80242BA8[0][1] = y;
            lbl_80242BA8[0][2] = z;
        }
    }
}

static inline void Color4u880065B44(u8 r, u8 g, u8 b, u8 a)
{
    GXWGFifo[0].u8 = r;
    GXWGFifo[0].u8 = g;
    GXWGFifo[0].u8 = b;
    GXWGFifo[0].u8 = a;
}

static inline void SetColor80065B44(s32 i, u32 color)
{
    lbl_8026CCC4[i] = color;
}

static inline void Color80065B44(u32 color)
{
    Color4u880065B44((color & 0xFF000000) >> 24, (color & 0x00FF0000) >> 16, (color & 0x0000FF00) >> 8, color & 0xFF);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        SetColor80065B44(lbl_8026CCC0 - 10, color);
    }
}

static inline void TexCoord80065B44(f32 s, f32 t)
{
    GXWGFifo[0].f32 = s;
    GXWGFifo[0].f32 = t;
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = s;
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = t;
    }
}

void fn_80065B44(f32 *color, f32 *rect, f32 *uv0, f32 *uv1)
{
    u32 c = fn_8018D138(color[0], color[1], color[2], color[3]);

    Position80065B44(rect[0], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv0[1]);

    Position80065B44(rect[2], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv0[1]);

    Position80065B44(rect[2], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv1[1]);

    Position80065B44(rect[2], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv1[0], uv1[1]);

    Position80065B44(rect[0], rect[3], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv1[1]);

    Position80065B44(rect[0], rect[1], 1.0f);
    Color80065B44(c);
    TexCoord80065B44(uv0[0], uv0[1]);
}

static inline f32 lerp(f32 from, f32 to, f32 t)
{
    return to * t + from * (1.0f - t);
}

void fn_8006617C(void)
{
    f32 color[4];
    f32 rect[4];
    f32 uv[2][2];
    Desc8006617C desc;
    Desc8006617C desc2;
    f32 t[6];
    char name[32];
    f32 mix, fade, glow;
    int i, j;
    int count, total;

    mix = lerp(lbl_8026BAAC, lbl_8026BAA8, lbl_8026CBF4);
    mix /= 40.0f;
    t[0] = lerp(lbl_8026BAA4, lbl_8026BAA0, lbl_8026CBF4) / 30.0f;
    for (j = 1; j < 6; j++)
        t[j] = t[j - 1] - 0.1f;
    for (j = 0; j < 6; j++) {
        if (t[j] > 1.0f)
            t[j] = 1.0f;
        if (t[j] < 0.0f)
            t[j] = 0.0f;
        t[j] = 1.0f - (1.0f - t[j]) * (1.0f - t[j]);
    }
    fn_80133F68(&desc, 0, sizeof(desc));
    desc.unk0 = 1;
    desc.unk4 = 1;
    desc.unk8 = fn_8015FC90(lbl_8026BABC, 0);
    desc.unk18 = 3;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk30 = 0;
    desc.unk48 = 6;
    desc.unk44 = 0;
    desc.unk4C = 2;
    fn_80193334(&desc);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    uv[0][0] = 180.0f / 255.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 216.0f / 255.0f;
    uv[1][1] = 63.0f / 255.0f;
    rect[0] = 60.0f;
    rect[1] = 30.0f;
    rect[2] = rect[0] + 64.0f;
    rect[3] = rect[1] + 64.0f;
    for (j = 0; j < 6; j++) {
        fn_8018CFB0(8, 3);
        rect[0] = 60.0f - (1.0f - t[j]) * 120.0f;
        rect[1] = j * 60.0f + 50.0f;
        rect[2] = rect[0] + 30.0f;
        rect[3] = rect[1] + 40.0f;
        fn_80065B44(color, rect, uv[0], uv[1]);
        fn_8018D7A4();
    }
    lbl_8026BABC->lock--;
    fade = mix;
    if (mix > 1.0f)
        fade = 1.0f;
    color[3] = 0.0f;
    if (mix > 1.0f) {
        glow = mix - 1.0f;
        color[3] = glow - 1.5f;
        if (color[3] < 0.0f)
            color[3] = 0.0f;
        if (color[3] > 1.0f) {
            color[3] = 1.0f;
            lbl_8026BAB0 = 1;
        }
        if (glow > 1.0f)
            glow = 1.0f;
        glow *= glow;
        mix = 0.4f;
        fade = 1.0f - glow;
    } else {
        glow = 0.0f;
        mix -= 0.5f;
        mix *= 2.0f;
        if (mix < 0.0f)
            mix += 1.0f;
        else
            mix = (1.0f - mix) * 0.6f + 0.4f;
    }
    fade = (1.0f - fade) * 0.6f + 0.4f;
    count = 1;
    total = 0;
    fn_80165710(1.0f, 1.0f, 1.0f, fade);
    fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
    fn_801656DC(lbl_8026C21C);
    fn_80165734(0, 0, 1, 0);
    fn_80165748(4, 5);
    fn_801657CC(1.0f);
    fn_801657D4(1.0f);
    fn_801657DC(2.0f, 2.0f);
    for (i = 0; i < 6; i++) {
        f32 ratio;

        for (j = 0; j < 8; j++) {
            if ((((Save8006617C *)(lbl_80213140 + i * 0x2B4))->flags >> j) & 1)
                count++;
        }
        j = 8;
        if (i == 0)
            j = 5;
        total += count;
        ratio = (f32)count / (f32)j;
        fn_80165710((1.0f - ratio) * 0.8f + 0.2f, ratio * 0.8f + 0.2f, 0.2f, t[i] * (fade * fade));
        fn_80132F1C(name, "%d/%d", count, j);
        count = 0;
        fn_80165704((1.0f - t[i]) * 120.0f + 540.0f, i * 60.0f + 50.0f);
        fn_801667B4(name);
        fn_80132F1C(name, "LEVEL%d_NAME", i);
        fn_80165704(120.0f, i * 60.0f + 50.0f - (1.0f - t[i]) * 320.0f);
        fn_801667B4(fn_800C5518(name));
    }
    total = fn_80185CA4((f32)total / 45.0f * 100.0f);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_80165734(1, 1, 1, 0);
    fn_801657CC(mix * 5.0f);
    fn_801657D4(mix * 5.0f);
    fn_80165704(320.0f, glow * 180.0f + 240.0f);
    fn_801667B4("%d%%", total);
    fn_80133F68(&desc2, 0, sizeof(desc2));
    desc2.unk0 = 2;
    desc2.unk4 = 2;
    desc2.unk8 = fn_8015FC90(lbl_8026BAC0, 0);
    desc2.unk18 = 3;
    desc2.unk28 = 4;
    desc2.unk2C = 5;
    desc2.unk30 = 0;
    desc2.unk48 = 6;
    desc2.unk44 = 0;
    desc2.unk4C = 2;
    fn_80193334(&desc2);
    fn_8018CFB0(8, 7);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 0.25f;
    uv[1][1] = 0.25f;
    rect[0] = 570.0f;
    rect[1] = 420.0f;
    rect[2] = rect[0] + 30.0f;
    rect[3] = rect[1] + 30.0f;
    fn_80065B44(color, rect, uv[0], uv[1]);
    fn_8018D7A4();
    lbl_8026BAC0->lock--;
    fn_80165710(1.0f, 1.0f, 1.0f, color[3]);
    fn_80165734(0, 1, 1, 0);
    fn_801657CC(0.7f);
    fn_801657D4(0.7f);
    fn_80165704(560.0f - fn_80166860(fn_800C5518("CONTINUE")), 435.0f);
    fn_801667B4(fn_800C5518("CONTINUE"));
}