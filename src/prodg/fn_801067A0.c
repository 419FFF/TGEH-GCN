#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_67A0;
typedef struct { f32 x, y, z, w; } Vec4_67A0;
typedef struct {
    u8 pad0[0x14];
    u8 flag;
    u8 pad15[0x17];
    void *node;
    u8 pad30[0x34];
    u8 anim[4];
} Obj_67A0;
typedef struct {
    Obj_67A0 *obj;
    s32 state;
    f32 time;
    Mtx_67A0 mtx;
    f32 speed;
    f32 offset;
    s32 pad54;
} Ent_67A0;
typedef struct {
    s32 state;
    Obj_67A0 *boss;
    f32 timer;
    s32 fallAnim;
    s32 frames;
    Ent_67A0 stalag[15];
    Ent_67A0 floor;
    f32 lava;
    u8 pad598[0x44];
    s32 stage;
    f32 fireStart;
    f32 fireEnd;
    s32 arcOn;
    s32 unk5EC;
    u8 pad5F0[0x2D0];
    s32 attacks;
    u8 pad8C4[8];
    s32 attackFlag;
    s32 firing;
    f32 hitTimer;
    s32 hit;
    s32 done;
    Vec4_67A0 playerPos;
} State_67A0;
typedef struct { u32 start; u32 end; f32 time; } Anim_67A0;
typedef struct { u32 start; u32 end; } Range_67A0;

extern State_67A0 lbl_80224D50;
extern f32 lbl_8026A710;
extern s32 lbl_8026AAF8;
extern s32 lbl_8026BF2C;
extern s32 lbl_8026C760;
extern Obj_67A0 *lbl_8026BE9C;
extern s32 lbl_801E2CB0[3];
extern s32 lbl_801E2CBC[3];
extern s32 lbl_801E2CC8[3];
extern void fn_8000E8B0(Obj_67A0 *);
extern void fn_8000EA38(Obj_67A0 *, s32, s32);
extern void fn_8005B068(s32);
extern void fn_80062904(s32, f32, f32);
extern void fn_8009E998(const char *, Obj_67A0 *, Mtx_67A0 *, s32, s32);
extern void fn_8009F620(Mtx_67A0 *);
extern void fn_800ADFD8(const char *);
extern void *fn_800AE1D0(Obj_67A0 *, const char *, s32);
extern void fn_800AED80(Obj_67A0 *);
extern void fn_800B2730(s32);
extern void fn_800B282C(s32);
extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern f32 fn_800B348C(s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern f32 fn_800B3A64(void *);
extern s32 fn_800B3AC8(void *);
extern void fn_800CC010(s32);
extern void fn_80105164(void);
extern void fn_801056B0(Obj_67A0 *, s32);
extern void fn_80106064(void);
extern void fn_801060BC(Obj_67A0 *, s32, f32);
extern void fn_801060FC(Ent_67A0 *);
extern void fn_80107538(s32);
extern void fn_80128CEC(void *, s32);
extern void fn_80128E50(void *);
extern void fn_801295E8(void *, f32);
extern void *fn_80129604(Obj_67A0 *, const char *);
extern void *fn_80129684(const char *);
extern void fn_801299A0(void *, s32);
extern void fn_8012F8AC(s32, s32, s32);
extern void fn_8016FB30(void *, Mtx_67A0 *, s32);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx_67A0 *);
extern void fn_80170440(void *, s32);
extern f32 fn_80185B2C(void);

static inline void setPos_67A0(Vec4_67A0 *v, f32 x, f32 y, f32 z, f32 w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_801067A0(void)
{
    Mtx_67A0 copy;
    Mtx_67A0 playerMtx;
    Mtx_67A0 mtx;
    s32 i;

    lbl_80224D50.timer += lbl_8026A710;
    lbl_80224D50.frames++;
    switch (lbl_80224D50.state) {
    case 0:
        lbl_80224D50.state = 1;
        lbl_80224D50.timer = 0.0f;
        lbl_80224D50.attackFlag = 0;
        break;
    case 1:
        if (lbl_80224D50.timer > 2.0f) {
            s32 last;
            lbl_80224D50.state = 2;
            fn_800B31A8(lbl_80224D50.fallAnim, 1, 0, 0xFFFF, 24.0f, 0.0f);
            lbl_80224D50.timer = 0.0f;
            fn_8016FB30(lbl_80224D50.floor.obj->node, &lbl_80224D50.floor.mtx, 0);
            fn_800AED80(lbl_80224D50.floor.obj);
            fn_8000E8B0(lbl_80224D50.floor.obj);
            lbl_80224D50.floor.obj->flag = 1;
            lbl_80224D50.floor.offset = 0.0f;
            i = lbl_801E2CBC[lbl_80224D50.stage];
            last = lbl_801E2CC8[lbl_80224D50.stage];
            for (; i < last; i++) {
                lbl_80224D50.stalag[i].state = 0;
                fn_8016FB30(lbl_80224D50.stalag[i].obj->node, &lbl_80224D50.stalag[i].mtx, 0);
                fn_800AED80(lbl_80224D50.stalag[i].obj);
                fn_8000E8B0(lbl_80224D50.stalag[i].obj);
                lbl_80224D50.stalag[i].obj->flag = 1;
                lbl_80224D50.stalag[i].offset = 0.0f;
            }
        }
        break;
    case 2:
        if (fn_800B348C(lbl_80224D50.fallAnim) >= 22.0f) {
            s32 last;
            fn_80128CEC(fn_80129684("wagroth.SFX_StompFeet"), 0);
            fn_8016FFF0(lbl_80224D50.boss->node, &mtx);
            fn_8009F620(&mtx);
            mtx.m[3][2] += mtx.m[2][2] * 100.0f - mtx.m[0][2] * 150.0f;
            fn_8009E998("DragonStompFoot", lbl_80224D50.boss, &mtx, 0, 0);
            fn_80062904(0, 10.0f, 1.0f);
            lbl_80224D50.state = 3;
            lbl_80224D50.timer = 0.0f;
            i = lbl_801E2CBC[lbl_80224D50.stage];
            last = lbl_801E2CC8[lbl_80224D50.stage];
            for (; i < last; i++) {
                lbl_80224D50.stalag[i].state = 2;
                fn_801295E8(fn_80129604(lbl_80224D50.stalag[i].obj, "SFX_Fall"), 0.5f);
                fn_80128CEC(fn_80129604(lbl_80224D50.stalag[i].obj, "SFX_Fall"), 1);
                lbl_80224D50.stalag[i].speed = fn_80185B2C() * 500.0f;
                lbl_80224D50.stalag[i].offset = 0.0f;
                fn_80170440(lbl_80224D50.stalag[i].obj->node, 1);
            }
            lbl_80224D50.lava = 0.0f;
        }
        break;
    case 3:
        if (lbl_80224D50.timer > 3.0f) {
            Anim_67A0 *anim;
            Range_67A0 *range;
            lbl_80224D50.state = 4;
            anim = (Anim_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "AnimationFramesFire2", 0);
            fn_800B39CC(lbl_80224D50.boss->anim, 1, anim->start, anim->end, anim->time, 0.2f);
            range = (Range_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "fire2range", 0);
            lbl_80224D50.fireStart = range->start;
            lbl_80224D50.fireEnd = range->end;
            lbl_80224D50.arcOn = 0;
            lbl_80224D50.unk5EC = 0;
        }
        break;
    case 4: {
        f32 t = fn_800B3A64(lbl_80224D50.boss->anim);
        if (t >= lbl_80224D50.fireStart) {
            if (lbl_80224D50.lava == 0.0f) {
                fn_80128CEC(fn_80129684("wagroth.SFX_LavaRaiseLoop"), 1);
            }
            lbl_80224D50.lava += lbl_8026A710 * 125.0f;
            if (lbl_80224D50.lava > 250.0f) {
                lbl_80224D50.state = 5;
                lbl_80224D50.attackFlag = 0;
                lbl_80224D50.lava = 250.0f;
                lbl_80224D50.timer = 0.0f;
                lbl_80224D50.attacks = 0;
                fn_80128E50(fn_80129684("wagroth.SFX_LavaRaiseLoop"));
            }
        }
        lbl_80224D50.firing = 0;
        if (t >= lbl_80224D50.fireStart && t <= lbl_80224D50.fireEnd) {
            f32 frac;
            lbl_80224D50.firing = 1;
            if (lbl_80224D50.arcOn == 0) {
                lbl_80224D50.arcOn = 1;
                fn_80128CEC(fn_80129604(lbl_80224D50.boss, "arc"), 1);
            }
            frac = (t - lbl_80224D50.fireStart) / (lbl_80224D50.fireEnd - lbl_80224D50.fireStart);
            if (lbl_80224D50.arcOn != 0) {
                fn_801060BC(lbl_80224D50.boss, 1, frac);
            }
        } else if (lbl_80224D50.arcOn != 0) {
            lbl_80224D50.arcOn = 0;
            fn_80128E50(fn_80129604(lbl_80224D50.boss, "arc"));
        }
        break;
    }
    case 5:
        if (lbl_80224D50.attackFlag != 0) {
            Anim_67A0 *anim;
            Range_67A0 *range;
            lbl_80224D50.state = 6;
            anim = (Anim_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "AnimationFramesFire1", 0);
            fn_800B39CC(lbl_80224D50.boss->anim, 1, anim->start, anim->end, anim->time, 0.2f);
            range = (Range_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "fire1range", 0);
            lbl_80224D50.fireStart = range->start;
            lbl_80224D50.fireEnd = range->end;
        }
        fn_8016FFF0(lbl_8026BE9C->node, &playerMtx);
        setPos_67A0(&lbl_80224D50.playerPos, playerMtx.m[3][0], playerMtx.m[3][1], playerMtx.m[3][2], playerMtx.m[3][3]);
        break;
    case 6: {
        f32 t;
        lbl_80224D50.firing = 0;
        t = fn_800B3A64(lbl_80224D50.boss->anim);
        if (t >= lbl_80224D50.fireStart && t <= lbl_80224D50.fireEnd) {
            lbl_80224D50.firing = 1;
            if (!(lbl_80224D50.frames & 1)) {
                fn_801060BC(lbl_80224D50.boss, 0, 0.0f);
            }
        }
        if (lbl_80224D50.firing == 0) {
            fn_8016FFF0(lbl_8026BE9C->node, &playerMtx);
            setPos_67A0(&lbl_80224D50.playerPos, playerMtx.m[3][0], playerMtx.m[3][1], playerMtx.m[3][2], playerMtx.m[3][3]);
        }
        if (fn_800B3AC8(lbl_80224D50.boss->anim) == 0) {
            if (++lbl_80224D50.attacks >= lbl_801E2CB0[lbl_80224D50.stage]) {
                Anim_67A0 *anim;
                lbl_80224D50.state = 7;
                lbl_8026AAF8 = 0;
                lbl_80224D50.timer = 0.0f;
                anim = (Anim_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "AnimationFramesVuln", 0);
                fn_800B39CC(lbl_80224D50.boss->anim, 2, anim->start, anim->end, anim->time, 0.2f);
            } else {
                lbl_80224D50.state = 5;
                lbl_80224D50.timer = 0.0f;
                lbl_80224D50.attackFlag = 0;
            }
        }
        break;
    }
    case 7:
        if (lbl_80224D50.timer > 3.0f) {
            fn_8005B068(0x15);
            lbl_80224D50.state = 8;
            lbl_80224D50.timer = 0.0f;
            lbl_80224D50.hitTimer = 0.0f;
        }
        break;
    case 8:
        if (lbl_80224D50.timer > 8.0f && lbl_80224D50.floor.state != 6) {
            Anim_67A0 *anim;
            fn_8005B068(0x16);
            anim = (Anim_67A0 *)fn_800AE1D0(lbl_80224D50.boss, "animationframesstand", 0);
            fn_800B39CC(lbl_80224D50.boss->anim, 2, anim->start, anim->end, anim->time, 0.2f);
            lbl_80224D50.state = 0xB;
            lbl_80224D50.timer = 0.0f;
        } else if (lbl_80224D50.hit != 0) {
            if (lbl_80224D50.floor.state != 6) {
                lbl_80224D50.hitTimer += lbl_8026A710;
                if (lbl_80224D50.hitTimer > 3.0f) {
                    fn_8005B068(0x16);
                    fn_80107538(0);
                    fn_80128CEC(fn_80129604(lbl_80224D50.boss, "stalagbreak"), 0);
                    fn_80128CEC(fn_80129604(lbl_80224D50.floor.obj, "SFX_Fall"), 1);
                    lbl_80224D50.floor.time = 0.0f;
                    lbl_80224D50.floor.state = 6;
                    lbl_80224D50.floor.speed = 500.0f;
                    lbl_80224D50.floor.offset = 0.0f;
                }
            }
        } else {
            lbl_80224D50.hitTimer = 0.0f;
        }
        fn_801299A0(fn_80129604(lbl_80224D50.boss, "SFX_StalacHit"), lbl_80224D50.hit);
        break;
    case 9:
        fn_800B2730(0);
        fn_80107538(0);
        fn_801299A0(fn_80129604(lbl_80224D50.boss, "SFX_StalacHit"), lbl_80224D50.hit);
        lbl_80224D50.lava -= lbl_8026A710 * 125.0f;
        if (fn_800B3A64(lbl_80224D50.boss->anim) >= 375.0f && lbl_80224D50.floor.state != 4) {
            fn_8000EA38(lbl_80224D50.floor.obj, 0xFF, 1);
            lbl_80224D50.floor.offset = -200.0f;
            lbl_80224D50.floor.state = 4;
            fn_8016FFF0(lbl_80224D50.floor.obj->node, &mtx);
            mtx.m[3][1] += 100.0f;
            copy = lbl_80224D50.floor.mtx;
            copy.m[3][1] -= lbl_80224D50.floor.offset;
            fn_8016FB30(lbl_80224D50.floor.obj->node, &copy, 0);
            fn_8016FEC0(lbl_80224D50.floor.obj->node);
        }
        if (lbl_80224D50.lava < 0.0f) {
            s32 j;
            fn_80128E50(fn_80129684("wagroth.SFX_LavaLowerLoop"));
            lbl_80224D50.lava = 0.0f;
            lbl_80224D50.timer = 0.0f;
            for (j = 0; j < 15; j++) {
                if (lbl_80224D50.stalag[j].state == 3) {
                    lbl_80224D50.stalag[j].state = 8;
                    fn_80128CEC(fn_80129604(lbl_80224D50.stalag[j].obj, "SFX_Destroyed"), 0);
                    lbl_80224D50.stalag[j].time = 0.0f;
                    lbl_80224D50.timer = 0.0f;
                    fn_8000EA38(lbl_80224D50.stalag[j].obj, 0xFF, 1);
                }
            }
            if (++lbl_80224D50.stage == 3) {
                lbl_80224D50.state = 0xC;
            } else {
                lbl_80224D50.state = 0xA;
                lbl_80224D50.timer = 0.0f;
            }
        }
        break;
    case 10:
        if (lbl_80224D50.timer > 3.0f) {
            lbl_80224D50.state = 1;
            lbl_80224D50.timer = 0.0f;
        }
    case 11:
        fn_800B2730(0);
        fn_80107538(0);
        fn_801299A0(fn_80129604(lbl_80224D50.boss, "SFX_StalacHit"), lbl_80224D50.hit);
        lbl_80224D50.lava -= lbl_8026A710 * 125.0f;
        if (lbl_80224D50.lava < 0.0f) {
            lbl_80224D50.lava = 0.0f;
            lbl_80224D50.state = 1;
            lbl_80224D50.timer = 0.0f;
            for (i = 0; i < 15; i++) {
                if (lbl_80224D50.stalag[i].state == 3) {
                    lbl_80224D50.stalag[i].state = 8;
                    lbl_80224D50.stalag[i].time = 0.0f;
                    fn_8000EA38(lbl_80224D50.stalag[i].obj, 0xFF, 1);
                }
            }
        }
        break;
    case 12:
        lbl_80224D50.state = 0xD;
        lbl_80224D50.timer = 0.0f;
        fn_800B282C(0);
        break;
    case 13:
        if (lbl_80224D50.done == 0) {
            fn_80128E50(fn_80129604(lbl_80224D50.floor.obj, "SFX_Fall"));
            fn_80128E50(fn_80129684("wagroth.SFX_LavaLowerLoop"));
            for (i = 0; i < 15; i++) {
                fn_80128E50(fn_80129604(lbl_80224D50.stalag[i].obj, "SFX_Fall"));
            }
            fn_80128E50(fn_80129604(lbl_80224D50.boss, "arc"));
            fn_8012F8AC(lbl_8026C760, lbl_8026BF2C, lbl_8026BF2C);
            lbl_80224D50.done = 1;
            fn_800CC010(0xC);
            return;
        }
        break;
    }
    fn_80105164();
    fn_800ADFD8("wagroth");
    fn_80106064();
    for (i = 0; i < 15; i++) {
        fn_801060FC(&lbl_80224D50.stalag[i]);
    }
    fn_801060FC(&lbl_80224D50.floor);
    if (lbl_80224D50.state == 5) {
        fn_801056B0(lbl_80224D50.boss, 1);
    } else if (lbl_80224D50.state != 6) {
        fn_801056B0(lbl_80224D50.boss, 0);
    }
}
