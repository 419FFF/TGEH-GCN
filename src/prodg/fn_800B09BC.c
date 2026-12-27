#include "common.h"

typedef struct Vec800B09BC {
    f32 x, y, z, w;
} Vec800B09BC;

typedef struct Pos800B09BC {
    f32 x, y, z;
} Pos800B09BC;

typedef struct Vec2_800B09BC {
    f32 x, y;
} Vec2_800B09BC;

typedef union Work800B09BC {
    f32 world[4][4];
    struct {
        Vec800B09BC from;
        Vec800B09BC d;
    } aim;
} Work800B09BC;

typedef struct Actor800B09BC {
    u8 pad0[0x100];
    s32 *state;
} Actor800B09BC;

extern Actor800B09BC *lbl_8026BE9C;
extern s32 lbl_8026BF40;
extern s32 lbl_8026B968;
extern s32 lbl_8026BA00;
extern s32 lbl_8026BA08;
extern s32 lbl_8026BF3C;
extern s32 lbl_8026C218;
extern f32 lbl_8026A764;
extern f32 lbl_8026A768;
extern f32 lbl_8026A76C;
extern f32 lbl_8026A774;
extern f32 lbl_8026A778;
extern f32 lbl_8026A77C;
extern f32 lbl_8026A780;
extern f32 lbl_8026A784;
extern f32 lbl_8026A788;
extern f32 lbl_8026BF58;
extern f32 lbl_8026BF5C;
extern f32 lbl_8026BF68;
extern f32 lbl_8026CBF8;
extern Pos800B09BC lbl_801F24E4;
extern Pos800B09BC lbl_802141AC;
extern Pos800B09BC lbl_802141B8;

extern s32 fn_800B01EC(void);
extern void fn_800B1310(void);
extern s32 fn_8008BD68(s32);
extern void fn_8008BD78(s32, f32 (*)[4]);
extern void fn_800616B8(Vec2_800B09BC *);
extern void fn_800B0378(Vec800B09BC *, f32, f32);
extern void fn_8016FFF0(s32, f32 (*)[4]);
extern void fn_80171A7C(s32, f32 (*)[4]);
extern void fn_80182450(s32, f32 (*)[4]);
extern void fn_80182A44(f32, f32, f32, f32);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80186A68(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
extern s32 fn_800CCCA4(s32);
extern void fn_80187210(Vec800B09BC *, f32 (*)[4]);
extern void fn_801700B4(s32, f32 (**)[4]);
extern void fn_80185E34(Vec800B09BC *, Vec800B09BC *, Vec800B09BC *);
extern void fn_80186174(Vec800B09BC *);
extern void fn_8018710C(Vec800B09BC *, f32 (*)[4]);
extern f32 fn_80185860(f32);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_801863D0(Vec800B09BC *, f32);
extern void fn_800918FC(Pos800B09BC *, Pos800B09BC *);
extern void fn_800B10F0(void);

static inline void toPos800B09BC(Pos800B09BC *dst, Vec800B09BC *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void toVec800B09BC(Vec800B09BC *dst, Pos800B09BC *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void row800B09BC(Vec800B09BC *dst, f32 *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

static inline void copy800B09BC(Vec800B09BC *dst, Vec800B09BC *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void move800B09BC(f32 (*view)[4])
{
    view[3][0] += view[0][0] * lbl_8026A764;
    view[3][1] += view[0][1] * lbl_8026A764;
    view[3][2] += view[0][2] * lbl_8026A764;
    view[3][0] += view[1][0] * lbl_8026A768;
    view[3][1] += view[1][1] * lbl_8026A768;
    view[3][2] += view[1][2] * lbl_8026A768;
    view[3][0] += view[2][0] * lbl_8026A76C;
    view[3][1] += view[2][1] * lbl_8026A76C;
    view[3][2] += view[2][2] * lbl_8026A76C;
}

static inline void scale800B09BC(f32 (*m)[4], f32 s)
{
    m[2][2] = m[1][1] = m[0][0] = s;
}

static inline void angles800B09BC(f32 pitch, f32 yaw)
{
    f32 p = fn_80185860(pitch);

    lbl_8026BF58 = fn_80185860(yaw);
    lbl_8026BF5C = p;
}

void fn_800B09BC(void)
{
    Vec800B09BC dir;
    f32 cam[4][4];
    f32 view[4][4];
    f32 turn[4][4];
    Vec800B09BC to;
    Work800B09BC work;
    Vec2_800B09BC mouse;
    f32 (*lens)[4];
    f32 (*lens2)[4];

    if (!(fn_800B01EC() & 0x40))
        return;
    if (*lbl_8026BE9C->state == 0x58) {
        fn_800B1310();
        return;
    }
    if (!fn_8008BD68(lbl_8026BF40))
        return;
    if (lbl_8026B968 != 4)
        return;
    if (lbl_8026BA00 != 1)
        return;

    fn_800616B8(&mouse);
    mouse.x += 320.0f;
    mouse.y += 240.0f;
    fn_800B0378(&dir, mouse.x, mouse.y);
    mouse.x -= 320.0f;
    mouse.y -= 240.0f;
    fn_8016FFF0(lbl_8026C218, view);
    move800B09BC(view);
    fn_80171A7C(lbl_8026C218, cam);
    fn_80182450(lbl_8026C218, cam);
    fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
    fn_80186980(turn);
    scale800B09BC(turn, lbl_8026A774);
    fn_80186A68(view, turn, view);
    fn_800616B8(&mouse);

    if (!lbl_8026BA08 || fn_800CCCA4(8)) {
        to.x = mouse.x;
        to.y = -mouse.y;
        to.z = lbl_8026A778;
        to.w = 1.0f;
        fn_8016FFF0(lbl_8026C218, work.world);
        fn_80187210(&to, work.world);
        toPos800B09BC(&lbl_801F24E4, &to);
    }

    row800B09BC(&to, view[3]);
    toVec800B09BC(&work.aim.from, &lbl_801F24E4);
    fn_801700B4(lbl_8026C218, &lens);
    fn_80185E34(&work.aim.d, &work.aim.from, &to);
    fn_80186174(&work.aim.d);
    fn_8018710C(&work.aim.d, lens);
    angles800B09BC(-work.aim.d.y / work.aim.d.z, work.aim.d.x / work.aim.d.z);
    fn_80186980(turn);
    fn_801878C8(turn, lbl_8026BF5C, lbl_8026BF58, 0.0f);
    fn_80186A68(view, turn, view);
    fn_8008BD78(lbl_8026BF40, view);
    fn_80171A7C(lbl_8026C218, view);
    move800B09BC(view);
    fn_80171A7C(lbl_8026C218, cam);
    fn_80182450(lbl_8026C218, cam);
    fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
    fn_80186980(turn);
    scale800B09BC(turn, lbl_8026A774);
    fn_80186A68(view, turn, view);
    fn_800616B8(&mouse);

    if (!lbl_8026BA08) {
        to.x = mouse.x;
        to.y = -mouse.y;
        to.z = lbl_8026A77C;
        to.w = 1.0f;
        fn_8016FFF0(lbl_8026C218, work.world);
        fn_80187210(&to, work.world);
        toPos800B09BC(&lbl_801F24E4, &to);
    }

    row800B09BC(&to, view[3]);
    toVec800B09BC(&work.aim.from, &lbl_801F24E4);
    fn_801700B4(lbl_8026C218, &lens2);
    fn_80185E34(&work.aim.d, &work.aim.from, &to);
    fn_80186174(&work.aim.d);
    fn_8018710C(&work.aim.d, lens2);
    angles800B09BC(-work.aim.d.y / work.aim.d.z, work.aim.d.x / work.aim.d.z);
    fn_80186980(turn);
    fn_801878C8(turn, lbl_8026BF5C, lbl_8026BF58, 0.0f);
    fn_80186A68(view, turn, view);

    if (lbl_8026BF3C) {
        if (lbl_8026BF68 < 0.0f) {
            lbl_8026BF68 = lbl_8026CBF8;
            return;
        }
        to.w = 1.0f;
        row800B09BC(&to, view[3]);
        to.x += view[0][0] * lbl_8026A780;
        to.y += view[0][1] * lbl_8026A780;
        to.z += view[0][2] * lbl_8026A780;
        to.x += view[1][0] * lbl_8026A784;
        to.y += view[1][1] * lbl_8026A784;
        to.z += view[1][2] * lbl_8026A784;
        to.x += view[2][0] * lbl_8026A788;
        to.y += view[2][1] * lbl_8026A788;
        to.z += view[2][2] * lbl_8026A788;
        fn_801863D0(&dir, 3000.0f);
        fn_80187210(&dir, cam);
        copy800B09BC(&work.aim.from, &dir);
        if (lbl_8026BA08)
            toVec800B09BC(&work.aim.from, &lbl_801F24E4);
        fn_80185E34(&work.aim.d, &work.aim.from, &to);
        fn_80186174(&work.aim.d);
        fn_801863D0(&work.aim.d, 100.0f);
        toPos800B09BC(&lbl_802141AC, &to);
        toPos800B09BC(&lbl_802141B8, &work.aim.from);
    }
    fn_80185E34(&to, (Vec800B09BC *)&lbl_802141B8, (Vec800B09BC *)&lbl_802141AC);
    fn_80186174(&to);
    fn_801863D0(&to, 10.0f);
    lbl_802141AC.x += to.x;
    lbl_802141AC.y += to.y;
    lbl_802141AC.z += to.z;
    fn_800B1310();
    if (!fn_800CCCA4(8) && lbl_8026BF3C)
        fn_800918FC(&lbl_802141B8, &lbl_802141AC);
    fn_800B10F0();
}
