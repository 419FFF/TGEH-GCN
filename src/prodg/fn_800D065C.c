#include "common.h"

typedef struct {
    f32 x, y, z;
} VecD065C;

typedef struct {
    f32 m[4][4];
} MtxD065C;

typedef struct {
    f32 unk4C;
    f32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 unk60[0x34];
    f32 unk94;
    u8 unk98[4];
    VecD065C unk9C;
    f32 unkA8;
    f32 unkAC;
    u8 unkB0[0x48];
    void *unkF8;
    u8 unkFC[0x5C];
    MtxD065C unk158;
    MtxD065C unk198;
    u8 unk1D8[0x40];
    s32 unk218;
    u8 unk21C[4];
    s32 unk220;
    s32 unk224;
    u8 unk228[4];
} PlayerD065C;

typedef struct {
    u8 unk0[0x28];
    f32 unk28[9];
    PlayerD065C pl[4];
    u8 unk7CC[0x14];
    s32 unk7E0;
    u8 unk7E4[0x1C];
    s32 unk800;
    f32 unk804;
} GameD065C;

extern GameD065C lbl_8021651C;
extern f32 lbl_8026A710;

extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);
extern void fn_8009E998(const char *, void *, void *, int, int);
extern void fn_80186948(MtxD065C *);
extern void fn_80187790(MtxD065C *, f32);
extern void fn_80186FB0(VecD065C *, VecD065C *, MtxD065C *);
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern f32 fn_80185FEC(VecD065C *, VecD065C *);
extern f32 fn_80186070(VecD065C *);

void fn_800D065C(s32 arg0)
{
    f32 scale;
    f32 len;
    VecD065C v;
    MtxD065C m;
    VecD065C dir;
    VecD065C vel;

    if (lbl_8021651C.pl[arg0].unk54 != 0 && lbl_8021651C.unk7E0 != 0) {
        lbl_8021651C.unk7E0--;
        lbl_8021651C.unk804 = 2.5f;
        fn_80128CEC(fn_80129684("Hippodrome.SFX_Boost"), 0);
        fn_8009E998("AxleSparks", lbl_8021651C.pl[arg0].unkF8, &lbl_8021651C.pl[arg0].unk158, 1, 1);
        fn_8009E998("AxleSparks", lbl_8021651C.pl[arg0].unkF8, &lbl_8021651C.pl[arg0].unk198, 1, 1);
    }
    lbl_8021651C.pl[arg0].unkA8 = lbl_8021651C.pl[arg0].unkAC;
    if (arg0 > 0) {
        lbl_8021651C.pl[arg0].unkA8 += ((lbl_8021651C.unk28[0] / 70.0f) * -4.0f + 3.0f
            + lbl_8021651C.unk28[0] - lbl_8021651C.unk28[arg0]) * 50.0f;
        if (lbl_8021651C.pl[arg0].unkA8 < 1000.0f) {
            lbl_8021651C.pl[arg0].unkA8 = 1000.0f;
        }
    } else if (lbl_8021651C.unk804 > 0.0f) {
        lbl_8021651C.pl[arg0].unkA8 += 500.0f;
    }
    scale = 0.98f;
    if (arg0 == 0) {
        if (lbl_8021651C.pl[arg0].unk218 != 0) {
            scale *= 0.85f;
        }
        if (lbl_8021651C.pl[arg0].unk224 != 0) {
            scale *= 0.9f;
        }
    }
    if (lbl_8021651C.pl[arg0].unk220 != 0) {
        scale *= 0.999f;
    }
    lbl_8021651C.pl[lbl_8021651C.unk800].unk220 = 0;
    fn_80186948(&m);
    fn_80187790(&m, -lbl_8021651C.pl[arg0].unk58);
    fn_80186FB0(&v, &lbl_8021651C.pl[arg0].unk9C, &m);
    v.x *= scale;
    v.z *= scale;
    {
        f32 rate = 10000.0f;

        if (v.x > 0.0f) {
            v.x -= lbl_8026A710 * rate;
            if (v.x < 0.0f) {
                v.x = 0.0f;
            }
        }
        if (v.x < 0.0f) {
            v.x += rate * lbl_8026A710;
            if (v.x > 0.0f) {
                v.x = 0.0f;
            }
        }
    }
    v.z += lbl_8021651C.pl[arg0].unk50 * lbl_8021651C.pl[arg0].unkA8 * lbl_8026A710;
    if (v.z > 0.0f) {
        v.z -= lbl_8026A710 * 50.0f;
        if (v.z < 0.0f) {
            v.z = 0.0f;
        }
    }
    if (v.z < 0.0f) {
        v.z += lbl_8026A710 * 50.0f;
        if (v.z > 0.0f) {
            v.z = 0.0f;
        }
    }
    lbl_8021651C.pl[arg0].unk5C = v.z;
    fn_80186948(&m);
    fn_80187790(&m, lbl_8021651C.pl[arg0].unk58);
    fn_80186FB0(&lbl_8021651C.pl[arg0].unk9C, &v, &m);
    if (lbl_8021651C.pl[arg0].unk9C.x > 3000.0f) {
        lbl_8021651C.pl[arg0].unk9C.x = 3000.0f;
    }
    if (lbl_8021651C.pl[arg0].unk9C.x < -3000.0f) {
        lbl_8021651C.pl[arg0].unk9C.x = -3000.0f;
    }
    if (lbl_8021651C.pl[arg0].unk9C.z > 3000.0f) {
        lbl_8021651C.pl[arg0].unk9C.z = 3000.0f;
    }
    if (lbl_8021651C.pl[arg0].unk9C.z < -3000.0f) {
        lbl_8021651C.pl[arg0].unk9C.z = -3000.0f;
    }
    lbl_8021651C.pl[arg0].unk9C.y = 0.0f;
    dir.y = 0.0f;
    dir.x = fn_80185710(lbl_8021651C.pl[arg0].unk58);
    dir.z = fn_80185758(lbl_8021651C.pl[arg0].unk58);
    fn_80185FEC(&dir, &lbl_8021651C.pl[arg0].unk9C);
    lbl_8021651C.pl[arg0].unk58 += lbl_8021651C.pl[arg0].unk4C * 2.0f * lbl_8026A710;
    dir.x = fn_80185710(lbl_8021651C.pl[arg0].unk58);
    dir.z = fn_80185758(lbl_8021651C.pl[arg0].unk58);
    vel.x = lbl_8021651C.pl[arg0].unk9C.x;
    vel.z = lbl_8021651C.pl[arg0].unk9C.z;
    vel.y = 0.0f;
    len = fn_80186070(&vel);
    if (len != 0.0f) {
        vel.x /= len;
        vel.z /= len;
    }
    lbl_8021651C.pl[arg0].unk94 = fn_80185FEC(&dir, &vel);
}
