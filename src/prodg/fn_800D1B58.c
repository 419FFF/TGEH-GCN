#include "common.h"

typedef struct { u8 pad0[0x2c]; void *node; } Model_800D1B58;
typedef struct {
    u8 pad0[0x44];
    f32 angle;
    u8 pad48[0xA0 - 0x48];
    void *sounds;
    u8 padA4[4];
    Model_800D1B58 *model;
    u8 padAC[4];
    Model_800D1B58 *parent;
    u8 padB4[0x188 - 0xB4];
    f32 offset[4];
    void *anim0;
    void *anim1;
    f32 timer;
    u8 pad1A4[0x1E0 - 0x1A4];
} Entry_800D1B58;
typedef struct {
    u8 pad0[0x54];
    Entry_800D1B58 entries[4];
    int mode;
} Data_800D1B58;

extern Data_800D1B58 lbl_8021651C;
extern f32 lbl_8026A710;
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_80186FB0(f32 *, f32 *, f32 (*)[4]);
extern void fn_80185D60(f32 *, f32 *, f32 *);
extern void fn_8016FB30(void *, f32 (*)[4], int);
extern int fn_800B3568(void *);
extern void fn_800B31A8(void *, int, int, int, f32, f32);
extern f32 fn_80185B2C(void);
extern int fn_80185B68(void);
extern void *fn_80129604(void *, const char *);
extern void fn_80128CEC(void *, int);

void fn_800D1B58(int index)
{
    f32 parent[4][4];
    f32 m[4][4];
    f32 offset[4];

    fn_8016FFF0(lbl_8021651C.entries[index].model->node, m);
    fn_801878C8(m, 0.0f, lbl_8021651C.entries[index].angle, 0.0f);
    fn_8016FFF0(lbl_8021651C.entries[index].parent->node, parent);
    fn_80186FB0(offset, lbl_8021651C.entries[index].offset, parent);
    fn_80185D60(m[3], offset, parent[3]);
    fn_8016FB30(lbl_8021651C.entries[index].model->node, m, 0);
    if (lbl_8021651C.mode == 1) {
        if (lbl_8021651C.entries[index].timer < 0.0f) {
            if (fn_800B3568(lbl_8021651C.entries[index].anim1) == 0) {
                if (lbl_8021651C.entries[index].timer > -1.5f) {
                    fn_800B31A8(lbl_8021651C.entries[index].anim0, 2, 0, 0xFFFF, 30.0f, 0.0f);
                    lbl_8021651C.entries[index].timer = fn_80185B2C() * 5.0f + 3.0f;
                    fn_80128CEC(fn_80129604(lbl_8021651C.entries[index].sounds, "SFX_GeeUp"), 0);
                } else {
                    fn_800B31A8(lbl_8021651C.entries[index].anim1, 1, 0, 0xFFFF, 24.0f, 0.0f);
                    lbl_8021651C.entries[index].timer += 1.0f;
                }
            }
        } else {
            lbl_8021651C.entries[index].timer -= lbl_8026A710;
            if (lbl_8021651C.entries[index].timer < 0.0f) {
                fn_800B31A8(lbl_8021651C.entries[index].anim1, 1, 0, 0xFFFF, 24.0f, 0.0f);
                lbl_8021651C.entries[index].timer = -1.0f - (f32)(fn_80185B68() & 1);
            }
        }
    }
}
