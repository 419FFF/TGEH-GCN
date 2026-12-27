#include "common.h"

typedef struct Frame_C4C48 {
    int unk0;
    int unk4;
    struct {
        char pad[0xC];
        float unkC;
    } *unk8;
} Frame_C4C48;

typedef struct Tex_C4C48 {
    char pad[0x2A];
    unsigned short unk2A;
} Tex_C4C48;

typedef struct Node_C4C48 {
    char pad[0xD8];
    Tex_C4C48 *unkD8;
} Node_C4C48;

typedef struct Material_C4C48 {
    int unk0[6];
    float alpha;
    int unk1C[2];
} Material_C4C48;

typedef struct Color_C4C48 {
    float r, g, b, a;
} Color_C4C48;

extern void fn_800C4B78(Color_C4C48 *);
extern void fn_800C5310(void);
extern Frame_C4C48 *fn_8015FC90(void *, int);
extern void fn_8016830C(void *, void *);
extern void fn_80172834(void *, int);
extern void fn_80172858(Color_C4C48 *, int);
extern void fn_80172884(void);
extern void fn_80193CE0(int, int);
extern unsigned int fn_80193E58(int);
extern unsigned int lbl_8026A824;
extern void *lbl_8026C118;
extern Node_C4C48 *lbl_8026C11C;
extern char *lbl_8026C120;
extern int lbl_8026C124;
extern int lbl_8026C128;
extern unsigned char lbl_8026C130;
extern float lbl_8026C134;
extern int lbl_8026C214;

static inline void SetColor_C4C48(Color_C4C48 *c, float r, float g, float b, float a)
{
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void fn_800C4C48(void)
{
    float fade = 0.0f;
    Color_C4C48 color;
    float start;
    Material_C4C48 material;

    SetColor_C4C48(&color, 0.0f, 0.0f, 0.0f, 0.0f);

    for (;;) {
        fn_80172858(&color, 0);
        start = (float)fn_80193E58(lbl_8026C214) / (float)lbl_8026A824;
        {
            Node_C4C48 *node = lbl_8026C11C;
            fn_8015FC90(node->unkD8, 0)->unk8->unkC = (start - lbl_8026C134) * -0.096f;
            node->unkD8->unk2A--;
        }
        material = *(Material_C4C48 *)(lbl_8026C120 + 0xDC);
        switch (lbl_8026C130) {
        case 0:
            material.alpha = 1.0f;
            break;
        case 1:
            material.alpha = 0.9f;
            break;
        case 2:
            material.alpha = 0.8f;
            break;
        case 3:
            material.alpha = 0.9f;
            lbl_8026C130 = 0xFF;
            break;
        }
        lbl_8026C130++;
        fn_8016830C(lbl_8026C120, &material);
        fn_80172834(lbl_8026C118, 0);
        if (lbl_8026C124) {
            color.a = fade;
            fade += 0.05f;
            fn_800C4B78(&color);
        }
        fn_800C5310();
        fn_80172884();
        if (fade >= 1.0f)
            break;
    }
    fn_80193CE0(lbl_8026C128, 1);
}
