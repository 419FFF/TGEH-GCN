#include "common.h"

typedef struct Vec800258B0 {
    float x, y, z;
} Vec800258B0;
typedef struct Data800258B0 {
    int state;
    float unk4[16];
    float unk44[16];
    char pad84[0x8C - 0x84];
    Vec800258B0 unk8C;
    char pad98[0xA4 - 0x98];
    Vec800258B0 unkA4;
    char padB0[0x110 - 0xB0];
    Vec800258B0 unk110;
    Vec800258B0 unk11C;
    char pad128[0x194 - 0x128];
    int unk194;
    int unk198;
    int unk19C;
    char pad1A0[0x1A8 - 0x1A0];
    int unk1A8;
    char pad1AC[0x1B0 - 0x1AC];
    int unk1B0;
    char pad1B4[0x1BC - 0x1B4];
    int unk1BC;
    char pad1C0[0x1C4 - 0x1C0];
    int unk1C4;
    char pad1C8[0x1D4 - 0x1C8];
    int unk1D4;
    int unk1D8;
    int unk1DC;
    char pad1E0[0x1E4 - 0x1E0];
    int unk1E4;
    char pad1E8[0x1FC - 0x1E8];
    float unk1FC;
    float unk200;
    char pad204[0x208 - 0x204];
    float unk208;
    char pad20C[0x230 - 0x20C];
    int unk230;
} Data800258B0;
typedef struct Box800258B0 {
    float unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} Box800258B0;
typedef struct Obj800258B0 {
    char pad0[0xC];
    int unkC;
    char pad10[0x15 - 0x10];
    unsigned char unk15;
    char pad16[0x2C - 0x16];
    void *unk2C;
    char pad30[0x64 - 0x30];
    int unk64;
    char pad68[0x100 - 0x68];
    Data800258B0 *unk100;
    char pad104[0x140 - 0x104];
    char unk140[0x2C];
    Box800258B0 unk16C;
} Obj800258B0;
typedef struct Frame800258B0 {
    int unk0;
    int unk4;
    float unk8;
} Frame800258B0;
extern int lbl_8026A3C0, lbl_8026A3B0, lbl_8026A3B4, lbl_8026A3B8;
extern float lbl_8026B8F0, lbl_8026BAE4;
extern int lbl_8026B8EC, lbl_8026B908, lbl_8026BEB4, lbl_8026BEEC;
extern float lbl_801F1A04[];
extern unsigned char lbl_802141A4[];
extern const char lbl_801BE19C[], lbl_801BE228[], lbl_801BE238[];
extern void fn_800056D4(Obj800258B0 *, int);
extern float fn_80185758(float);
extern void *fn_80133F68(void *, int, unsigned int);
extern void fn_8006EC48(Obj800258B0 *, const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_800ADFD8(char *);
extern void fn_800AEEA8(int);
extern void fn_800226E0(Obj800258B0 *);
extern Frame800258B0 *fn_800AE1D0(Obj800258B0 *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_80093948(int, int);
extern void fn_80170440(int, int);
extern void fn_800B6FDC(int);
extern void fn_800044D4(void *, float, int, int);
extern void fn_800930C0(void *, int, float);
extern void fn_800AC0D0(void *, int);
extern void fn_8006FE54(float);
extern void fn_8016FFF0(void *, void *);

static inline void setVec800258B0(Vec800258B0 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void initBox800258B0(Box800258B0 *b, float one, float zero)
{
    b->unk0 = one;
    b->unk4 = one;
    b->unk8 = zero;
    b->unkC = zero;
    b->unk10 = zero;
    b->unk14 = zero;
    b->unk18 = zero;
    b->unk1C = zero;
    b->unk20 = one;
    b->unk24 = 0.0f;
    b->unk28 = one;
}

static inline void copyMtx800258B0(float *dst, float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

void fn_800258B0(Obj800258B0 *obj)
{
    Data800258B0 *data;
    Frame800258B0 *frame;
    char name[64];

    lbl_8026A3C0 = 0;
    if (obj->unk15 != 0x15) {
        fn_800056D4(obj, 0x15);
        return;
    }
    lbl_8026B8F0 = fn_80185758(0.76794493f);
    lbl_8026BAE4 = 0.76794493f;
    fn_80133F68(lbl_801F1A04, 0, 10 * sizeof(float));
    lbl_8026A3B0 = 0;
    lbl_8026A3B4 = 0;
    lbl_8026A3B8 = 0;
    initBox800258B0(&obj->unk16C, 1.0f, 0.0f);
    data = obj->unk100;
    data->state = 2;
    setVec800258B0(&data->unk8C, 0.0f, 0.0f, 0.0f);
    setVec800258B0(&data->unkA4, 0.0f, 0.0f, 0.0f);
    data->unk194 = 0;
    data->unk198 = 0;
    setVec800258B0(&data->unk110, 0.0f, 1000000.0f, 0.0f);
    setVec800258B0(&data->unk11C, 0.0f, 0.0f, 0.0f);
    data->unk1FC = -1.0f;
    data->unk1D8 = -1;
    data->unk19C = 0;
    data->unk1A8 = 0;
    data->unk200 = -1.0f;
    fn_8006EC48(obj, lbl_801BE228);
    data->unk1DC = 0;
    fn_80132F1C(name, lbl_801BE238, obj->unkC);
    fn_800AEEA8(fn_800ADFD8(name));
    fn_800226E0(obj);
    data->unk1B0 = 0;
    lbl_8026BEEC = 0;
    data->unk1E4 = -1;
    data->unk208 = 0.0f;
    data->unk1BC = 1;
    frame = fn_800AE1D0(obj, lbl_801BE19C, 0);
    fn_800B39CC(&obj->unk64, 1, frame->unk0, frame->unk4, frame->unk8, 0.0f);
    lbl_8026BEB4 = 0;
    lbl_8026B8EC = 0;
    fn_80093948(0, 1);
    fn_800AEEA8(data->unk1D4);
    data->unk1C4 = 0;
    fn_80170440(data->unk230, 0);
    lbl_8026B908 = 0;
    fn_80133F68(obj->unk140, 0, 0x2C);
    if (lbl_802141A4[0] == 0) {
        fn_800B6FDC(9);
    }
    fn_800044D4(obj->unk140, 1.0f, 0, 0);
    fn_800930C0(obj->unk2C, 1, 1.0f);
    fn_800AC0D0(obj->unk2C, 0);
    fn_8006FE54(2.0f);
    fn_8016FFF0(obj->unk2C, data->unk4);
    copyMtx800258B0(data->unk44, data->unk4);
}
