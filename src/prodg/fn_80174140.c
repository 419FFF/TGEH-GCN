#include "common.h"

typedef struct {
    int type;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    int unk14;
    f32 scale;
    int unk1C;
    int unk20;
} ShadowDesc80174140;

typedef struct {
    int unk0;
    int unk4;
    char unk8[0x10];
    int unk18;
    char unk1C[0xC];
    int unk28;
    int unk2C;
    int unk30;
    char unk34[0x10];
    int unk44;
    int unk48;
    int unk4C;
    f32 unk50;
} ShadowInfo80174140;

typedef struct {
    char unk0[0xD8];
    int type;
    char unkDC[8];
    f32 nearDist;
    f32 farDist;
    char unkEC[0x10];
    f32 scale;
} ShadowCamera80174140;

extern void *fn_80133F68(void *, int, int);
extern ShadowCamera80174140 *fn_8015FE28(const char *);
extern void *fn_80169720(int, int, int);
extern int fn_80192128(int);
extern int lbl_8026CBAC;
extern int lbl_8026CBB0;
extern f32 lbl_8026AFC4;
extern f32 lbl_8026AFC8;
extern f32 lbl_8026AFCC;
extern f32 lbl_8026AFD4;
extern int lbl_8026CBA4;
extern int lbl_8026CBA8;
extern ShadowInfo80174140 lbl_8023E6F0;
extern ShadowInfo80174140 lbl_8023E744;
extern ShadowCamera80174140 *lbl_8026CBC8;
extern ShadowCamera80174140 *lbl_8026CBCC;
extern ShadowCamera80174140 *lbl_8026CBD0;
extern int lbl_8026CBD4;
extern void *lbl_8026CBB4;
extern int lbl_8026CBB8;
extern int lbl_8026CBBC;

void fn_80174140(void *buf, int size)
{
    ShadowDesc80174140 desc;
    ShadowCamera80174140 *a;
    ShadowCamera80174140 *b;

    lbl_8026CBAC = 0;
    lbl_8026CBB0 = 0;
    fn_80133F68(&desc, 0, sizeof(desc));
    desc.type = 0;
    desc.r = 1.0f;
    desc.g = 1.0f;
    desc.b = 1.0f;
    desc.a = 1.0f;
    desc.scale = 1.0f;
    lbl_8026AFC4 = 0.5f;
    lbl_8026AFC8 = 0.5f;
    lbl_8026AFCC = 0.5f;
    lbl_8026AFD4 = 5.0f;
    lbl_8026CBA4 = 0;
    lbl_8026CBA8 = 0;
    fn_80133F68(&lbl_8023E6F0, 0, sizeof(lbl_8023E6F0));
    lbl_8023E6F0.unk0 = 1;
    lbl_8023E6F0.unk4 = 0x19;
    lbl_8023E6F0.unk48 = 6;
    lbl_8023E6F0.unk28 = 1;
    lbl_8023E6F0.unk2C = 0;
    lbl_8023E6F0.unk44 = 0;
    lbl_8023E6F0.unk30 = 0;
    lbl_8023E6F0.unk4C = 0;
    lbl_8026CBC8 = fn_8015FE28("tkShadows_OrthoCam");
    lbl_8026CBCC = fn_8015FE28("tkShadows_ProjectCam");
    a = lbl_8026CBC8;
    b = lbl_8026CBCC;
    a->type = 1;
    a->nearDist = 10.0f;
    a->farDist = 1000000.0f;
    a->scale = 1.0f;
    b->type = 0;
    b->nearDist = 10.0f;
    b->farDist = 1000000.0f;
    b->scale = 1.0f;
    lbl_8026CBD0 = a;
    lbl_8026CBD4 = fn_80192128(3);
    if (buf == 0) {
        lbl_8026CBB8 = 0x1000;
        lbl_8026CBB4 = fn_80169720(0x40000, 1, 1);
        lbl_8026CBBC = 1;
    } else {
        lbl_8026CBB4 = buf;
        lbl_8026CBB8 = size;
        lbl_8026CBBC = 0;
    }
    fn_80133F68(&lbl_8023E744, 0, sizeof(lbl_8023E744));
    lbl_8023E744.unk0 = 2;
    lbl_8023E744.unk4 = 2;
    lbl_8023E744.unk18 = 3;
    lbl_8023E744.unk2C = 3;
    lbl_8023E744.unk28 = 0;
    lbl_8023E744.unk48 = 0;
    lbl_8023E744.unk4C = 0;
    lbl_8023E744.unk50 = 1.0f;
}
