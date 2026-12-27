#include "common.h"

typedef struct {
    char unk0[0x2C];
    s32 model;
    char unk30[0xB4];
    f32 pos[3];
    f32 radius[4];
    char unk100[0x40];
    f32 hitPos[3];
    char unk14C[4];
    void *hitObj;
    char unk154[4];
    f32 damage;
    char unk15C[8];
    u8 hit;
    u8 unk165;
    char unk166[2];
    s32 knock;
} Player_49A8;
typedef struct {
    char unk0[0x2C];
    s32 model;
    char unk30[0x68];
    void *skel;
} Obj_49A8;
extern Player_49A8 *lbl_8026BE9C;
extern f32 lbl_801EE2B8[];
extern const char lbl_801BBDA8[];
extern s32 fn_80003E3C(void *);
extern f32 *fn_80170404(s32, s32, s32);
extern s32 fn_80158AF4(void *, s32);
extern void fn_80158B90(void *, s32, f32 *);
extern void fn_8016FFF0(s32, f32 *);
extern void fn_80187210(f32 *, f32 *);
extern void fn_80186B8C(f32 *, f32 *);
extern void fn_80186980(f32 *);
extern void fn_80186B1C(f32 *, f32 *);
extern s32 fn_801616D0(f32 *, f32 *, f32 *);
extern void *fn_80133F68(void *, int, u32);
extern f32 *fn_800AE1D0(void *, const char *, s32);
extern s32 fn_80004568(u8 *, f32 *, f32 *, f32 *, u8);
static inline void vecCopy(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline void mtxCopy(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

s32 fn_800049A8(Obj_49A8 *obj, f32 *out, s32 name, f32 scale)
{
    f32 m[16];
    f32 v[4];
    f32 p[4];
    f32 bone[16];
    f32 *joint;
    s32 index;
    f32 *value;

    if (fn_80003E3C(obj) != 0) {
        return 0;
    }
    joint = fn_80170404(obj->model, name, 0x18);
    index = fn_80158AF4(obj->skel, name);
    if (index != -1) {
        fn_8016FFF0(lbl_8026BE9C->model, m);
        vecCopy(v, lbl_8026BE9C->pos);
        fn_80187210(v, m);
        vecCopy(&m[12], v);
        fn_80158B90(obj->skel, index, bone);
        vecCopy(p, &bone[12]);
        fn_80187210(p, out);
        {
            f32 size[3] = { scale, scale, scale };
            f32 inv[16];
            f32 world[16];

            fn_80186B8C(inv, m);
            fn_80186980(world);
            vecCopy(&world[12], p);
            mtxCopy(lbl_801EE2B8, world);
            vecCopy(&lbl_801EE2B8[16], size);
            fn_80186B1C(world, inv);
            if (fn_801616D0(size, world, lbl_8026BE9C->radius)) {
                u8 state = lbl_8026BE9C->unk165;

                if (state == 0) {
                    fn_80133F68(lbl_8026BE9C->hitPos, 0, 0x2C);
                    lbl_8026BE9C->hit = 1;
                    lbl_8026BE9C->knock = state;
                    lbl_8026BE9C->hitObj = obj;
                    vecCopy(lbl_8026BE9C->hitPos, p);
                    value = fn_800AE1D0(obj, lbl_801BBDA8, 0);
                    if (value) {
                        lbl_8026BE9C->damage = *value;
                    }
                    return 1;
                }
            }
        }
    } else if (joint) {
        fn_8016FFF0((s32)joint, m);
        value = fn_800AE1D0(obj, lbl_801BBDA8, 0);
        return fn_80004568((u8 *)obj, joint, joint + 4, m, value ? (s32)*value : 1);
    }
    return 0;
}
