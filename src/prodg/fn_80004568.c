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
    char unk165[3];
    s32 knock;
} HitPlayer;
extern HitPlayer *lbl_8026BE9C;
extern s32 lbl_8026C6C0, lbl_8026C6C4, lbl_8026C6C8;
extern void fn_80187210(f32 *, f32 *);
extern void fn_8016FFF0(s32, f32 *);
extern void fn_80186B8C(f32 *, f32 *);
extern void fn_80186A68(f32 *, f32 *, f32 *);
extern s32 fn_801616D0(f32 *, f32 *, f32 *);
extern s32 fn_80003E3C(HitPlayer *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_8012F8AC(s32, HitPlayer *, void *);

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

s32 fn_80004568(u8 *obj, f32 *pos, f32 *ext, f32 *mtx, u8 damage)
{
    f32 local[16];
    f32 size[4];
    f32 v[4];
    f32 m[16];
    f32 inv[16];
    f32 target[4];
    f32 radius[4];
    s32 state;

    vecCopy(size, ext);
    mtxCopy(local, mtx);
    vecCopy(v, pos);
    fn_80187210(v, mtx);
    vecCopy(&local[12], v);
    fn_8016FFF0(lbl_8026BE9C->model, m);
    vecCopy(target, lbl_8026BE9C->pos);
    fn_80187210(target, m);
    vecCopy(&m[12], target);
    vecCopy(radius, lbl_8026BE9C->radius);
    fn_80186B8C(inv, m);
    fn_80186A68(m, local, inv);
    if (fn_801616D0(radius, m, size)) {
        state = fn_80003E3C(lbl_8026BE9C);
        if (state == 0) {
            fn_80133F68(lbl_8026BE9C->hitPos, 0, 0x2C);
            lbl_8026BE9C->hit = 1;
            lbl_8026BE9C->hitObj = obj;
            if (obj[0x13] == 5) {
                lbl_8026BE9C->knock = 1;
            } else {
                lbl_8026BE9C->knock = state;
            }
            vecCopy(lbl_8026BE9C->hitPos, v);
            lbl_8026BE9C->damage = damage;
            fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);
        }
        return 1;
    }
    return 0;
}
