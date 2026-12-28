#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec5BB4;

typedef struct {
    u8 unk0[0x2C];
    void *model;
} Model5BB4;

typedef struct {
    u8 unk0[0x2C];
    void *model;
    u8 unk30[0x26];
    u8 count;
    u8 unk57;
    s32 *list;
} Anim5BB4;

typedef struct {
    u8 unk0[0x328];
    void *unk328;
} State5BB4;

extern void fn_80133F68(void *, int, int);
extern f32 fn_80185758(f32);
extern void fn_801693D0(s32);
extern void *fn_80169720(s32, s32, s32);
extern void fn_80169414(void);
extern void fn_8003C210(void *, void *);
extern void fn_800261E4(void *);
extern void fn_8006EC48(void *, char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void *fn_800ADFD8(char *);
extern void fn_800AEEA8(void *);
extern void fn_800226E0(void *);
extern void *fn_800AE1D0(void *, char *, int);
extern void fn_800B39CC(void *, int, s32, s32, f32, f32);
extern void *fn_800AE0D8(void *, char *);
extern void fn_80093948(int, int);
extern s32 *fn_80169B28(s32 *, int, int, int);
extern void fn_800B31A8(s32, int, s32, s32, f32, f32);
extern s32 fn_80158AF4(s32, char *);
extern s32 fn_80159870(s32, s32);
extern void fn_8016F5D4(void *, s32);
extern void *fn_80170404(s32, char *, int);
extern void fn_80170440(void *, int);
extern s32 fn_800AE6A4(void *, char *);
extern void fn_80025750(void *);

extern s32 lbl_8026A3B0, lbl_8026A3B4, lbl_8026A3B8, lbl_8026A3C0;
extern f32 lbl_8026B8F0, lbl_8026BAE4, lbl_8026B9A8, lbl_8026B9AC;
extern s32 lbl_8026BEDC, lbl_8026BEB4, lbl_8026B8EC, lbl_8026BEEC, lbl_8026B908, lbl_8026C228;
extern u8 lbl_801F1A04[];
extern char lbl_801BE228[], lbl_801BE238[], lbl_801BE19C[], lbl_801BE25C[], lbl_801BDED8[];
extern char lbl_801BE26C[], lbl_801BE28C[], lbl_801BE2AC[], lbl_801BE2C8[], lbl_801BE2E8[], lbl_801BE308[];
extern char lbl_801BE328[], lbl_801BE334[], lbl_801BDF50[], lbl_801BE33C[], lbl_801BE35C[], lbl_801BE37C[];
extern char lbl_801BE39C[], lbl_801BDF5C[], lbl_801BDF68[], lbl_801BE3BC[], lbl_801BE3D0[], lbl_801BE3E4[];
extern char lbl_801BE3F8[], lbl_801BE408[], lbl_801BE41C[], lbl_801BE430[];

void fn_80025BB4(u8 *arg0)
{
    u8 *state;
    f32 *mtx;
    s32 *anim;
    s32 *params;
    void *h;
    Model5BB4 *model;
    char name[0x40];
    char path[0x80];

    inline void vset(Vec5BB4 *v, f32 x, f32 y, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    lbl_8026A3C0 = 0;
    lbl_8026B8F0 = fn_80185758(0.76794493f);
    lbl_8026BAE4 = 0.76794493f;
    fn_80133F68(lbl_801F1A04, 0, 0x28);
    fn_801693D0(lbl_8026BEDC);
    *(void **)(arg0 + 0x100) = fn_80169720(0x468, 1, 1);
    fn_80169414();
    lbl_8026A3B0 = 0;
    lbl_8026A3B4 = 0;
    lbl_8026A3B8 = 0;
    mtx = (f32 *)(arg0 + 0x16C);
    mtx[0] = 1.0f;
    mtx[1] = 1.0f;
    mtx[2] = 0.0f;
    mtx[3] = 0.0f;
    mtx[4] = 0.0f;
    mtx[5] = 0.0f;
    mtx[6] = 0.0f;
    mtx[7] = 0.0f;
    mtx[8] = 1.0f;
    mtx[9] = 0.0f;
    mtx[10] = 1.0f;
    state = *(u8 **)(arg0 + 0x100);
    fn_80133F68(state, 0, 0x468);
    *(s32 *)state = 2;
    vset((Vec5BB4 *)(state + 0x8C), 0.0f, 0.0f, 0.0f);
    vset((Vec5BB4 *)(state + 0xA4), 0.0f, 0.0f, 0.0f);
    *(s32 *)(state + 0x194) = 0;
    *(s32 *)(state + 0x198) = 0;
    fn_8003C210(arg0, state);
    fn_800261E4(arg0);
    vset((Vec5BB4 *)(state + 0x110), 0.0f, 1000000.0f, 0.0f);
    vset((Vec5BB4 *)(state + 0x11C), 0.0f, 0.0f, 0.0f);
    *(s32 *)(state + 0x1D8) = -1;
    *(s32 *)(state + 0x19C) = 0;
    *(s32 *)(state + 0x1A8) = 0;
    *(f32 *)(state + 0x200) = *(f32 *)(state + 0x1FC) = -1.0f;
    fn_8006EC48(arg0, lbl_801BE228);
    *(s32 *)(state + 0x1DC) = 0;
    fn_80132F1C(name, lbl_801BE238, *(s32 *)(arg0 + 0xC));
    fn_800AEEA8(fn_800ADFD8(name));
    fn_800226E0(arg0);
    *(s32 *)(state + 0x1B0) = 0;
    lbl_8026BEEC = 0;
    *(s32 *)(state + 0x1BC) = 1;
    *(s32 *)(state + 0x1E4) = -1;
    *(f32 *)(state + 0x208) = 0.0f;
    lbl_8026B9A8 = 0.0f;
    lbl_8026B9AC = 0.0f;
    anim = fn_800AE1D0(arg0, lbl_801BE19C, 0);
    fn_800B39CC(arg0 + 0x64, 1, anim[0], anim[1], *(f32 *)&anim[2], 0.0f);
    lbl_8026BEB4 = 0;
    lbl_8026B8EC = 0;
    anim = fn_800AE1D0(arg0, lbl_801BE25C, 0);
    if (anim != 0) {
        *(f32 *)(state + 0x210) = *(f32 *)anim;
    } else {
        *(f32 *)(state + 0x210) = 2.0f;
    }
    *(void **)(state + 0x1D4) = fn_800AE0D8(arg0, lbl_801BDED8);
    fn_80093948(0, 1);
    *(void **)(state + 0x304) = fn_800AE1D0(arg0, lbl_801BE26C, 0);
    *(void **)(state + 0x308) = fn_800AE1D0(arg0, lbl_801BE28C, 0);
    *(void **)(state + 0x30C) = fn_800AE1D0(arg0, lbl_801BE2AC, 0);
    *(void **)(state + 0x310) = fn_800AE1D0(arg0, lbl_801BE2C8, 0);
    *(void **)(state + 0x314) = fn_800AE1D0(arg0, lbl_801BE2E8, 0);
    *(void **)(state + 0x318) = fn_800AE1D0(arg0, lbl_801BE308, 0);
    *(s32 *)(state + 0x1F0) = (*(Anim5BB4 **)(state + 0x1D4))->count++;
    (*(Anim5BB4 **)(state + 0x1D4))->list = fn_80169B28((*(Anim5BB4 **)(state + 0x1D4))->list,
                                                       (*(Anim5BB4 **)(state + 0x1D4))->count << 2, 1, 1);
    params = *(s32 **)(state + 0x30C);
    if (params != 0) {
        fn_800B31A8(*(s32 *)(state + 0x25C), 1, params[0], params[0], *(f32 *)&params[2], 0.0f);
        *(s32 *)(state + 0x1F4) = fn_80158AF4(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), lbl_801BE328);
        *(s32 *)(state + 0x1F8) = fn_80158AF4(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), lbl_801BE334);
        (*(Anim5BB4 **)(state + 0x1D4))->list[*(s32 *)(state + 0x1F0)] =
            fn_80159870(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), *(s32 *)(state + 0x1F4));
        fn_8016F5D4((*(Anim5BB4 **)(state + 0x1D4))->model,
                    (*(Anim5BB4 **)(state + 0x1D4))->list[*(s32 *)(state + 0x1F0)]);
    }
    fn_800AEEA8(*(void **)(state + 0x1D4));
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF50, 0x18);
    *(s32 *)(state + 0x1C4) = 0;
    *(void **)(state + 0x230) = h;
    if (h != 0) {
        fn_80170440(h, 0);
    }
    *(void **)(state + 0x31C) = fn_800AE1D0(arg0, lbl_801BE33C, 0);
    *(void **)(state + 0x320) = fn_800AE1D0(arg0, lbl_801BE35C, 0);
    *(void **)(state + 0x324) = fn_800AE1D0(arg0, lbl_801BE37C, 0);
    ((State5BB4 *)state)->unk328 = fn_800AE1D0(arg0, lbl_801BE39C, 0);
    if (lbl_8026C228 == 5 || lbl_8026C228 == 9) {
        fn_80025750(arg0);
    }
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF5C, 0x18);
    *(void **)(state + 0x234) = h;
    if (h != 0) {
        fn_80170440(h, 0);
    }
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF68, 0x18);
    *(void **)(state + 0x238) = h;
    if (h != 0) {
        fn_80170440(h, 0);
    }
    *(s32 *)(state + 0x32C) = fn_800AE6A4(arg0, lbl_801BE3BC);
    fn_80132F1C(path, lbl_801BE3D0, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x240) = model;
    if (model != 0) {
        fn_80170440(model->model, 0);
    }
    fn_80132F1C(path, lbl_801BE3E4, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x244) = model;
    if (model != 0) {
        fn_80170440(model->model, 0);
    }
    fn_80132F1C(path, lbl_801BE3F8, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x248) = model;
    if (model != 0) {
        fn_80170440(model->model, 0);
    }
    fn_80132F1C(path, lbl_801BE408, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x24C) = model;
    if (model != 0) {
        fn_80170440(model->model, 0);
    }
    fn_80132F1C(path, lbl_801BE41C, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x250) = model;
    if (model != 0) {
        fn_80170440(model->model, 0);
    }
    fn_80132F1C(path, lbl_801BE430, *(s32 *)(arg0 + 0xC));
    *(void **)(state + 0x254) = fn_800ADFD8(path);
    lbl_8026B908 = 0;
}
