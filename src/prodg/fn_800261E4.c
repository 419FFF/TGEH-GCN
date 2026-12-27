#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec261E4;

typedef struct {
    f32 m[4][4];
} Mtx261E4;

/* scratch space shared by the different poses */
typedef union {
    struct {
        Mtx261E4 left;
        Mtx261E4 right;
    } hand;
    struct {
        f32 middle[4];
        Mtx261E4 head;
    } body;
} Work261E4;

typedef struct {
    s32 start;
    s32 end;
    f32 speed;
} Anim261E4;

typedef struct {
    u8 pad0[0x34];
    void *skel;
} Model261E4;

typedef struct {
    u8 pad0[0x18];
    Model261E4 *model;
} Weapon261E4;

typedef struct {
    u8 pad0[0xB0];
    Vec261E4 leftFoot;   /* 0xB0 */
    Vec261E4 rightFoot;  /* 0xBC */
    Vec261E4 middle;     /* 0xC8 */
    Vec261E4 hands;      /* 0xD4 */
    Vec261E4 unkE0;
    Vec261E4 unkEC;
    Vec261E4 unkF8;
    Vec261E4 unk104;
    u8 pad110[0x48];
    Vec261E4 unk158;
    u8 pad164[0x84];
    s32 leftHand;        /* 0x1E8 */
    s32 rightHand;       /* 0x1EC */
    u8 pad1F0[0x68];
    Weapon261E4 *weapon; /* 0x258 */
} Data261E4;

typedef struct {
    u8 pad0[0x64];
    u8 anim[0x34];
    void *skel;          /* 0x98 */
    u8 pad9C[0x64];
    Data261E4 *data;     /* 0x100 */
} Obj261E4;

extern char lbl_801BE460[], lbl_801BE47C[], lbl_801BE488[], lbl_801BE498[], lbl_801BE4B4[], lbl_801BE4D0[], lbl_801BE4DC[];
extern char lbl_801BE4E8[], lbl_801BE504[], lbl_801BE51C[], lbl_801BE530[], lbl_801BE544[], lbl_801BE560[], lbl_801BE580[];
extern char lbl_801BE328[];
extern Vec261E4 lbl_801F0C70;

extern Anim261E4 *fn_800AE1D0(Obj261E4 *, char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_800B31A8(Weapon261E4 *, s32, s32, s32, f32, f32);
extern s32 fn_800B3824(Weapon261E4 *);
extern s32 fn_80158AF4(void *, char *);
extern void fn_80158B90(void *, s32, Mtx261E4 *);
extern void fn_80185D60(void *, f32 *, f32 *);
extern void fn_80185E34(void *, f32 *, f32 *);
extern void fn_801863D0(void *, f32);

static inline void copy261E4(f32 *d, const f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800261E4(Obj261E4 *obj) {
    Data261E4 *data = obj->data;
    Anim261E4 *anim;
    s32 left, right;
    Mtx261E4 lfoot;
    Mtx261E4 rfoot;
    Mtx261E4 from;
    Mtx261E4 to;
    Work261E4 work;

    anim = fn_800AE1D0(obj, lbl_801BE460, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->speed, 0.0f);
    left = fn_80158AF4(obj->skel, lbl_801BE47C);
    right = fn_80158AF4(obj->skel, lbl_801BE488);
    fn_80158B90(obj->skel, left, &lfoot);
    fn_80158B90(obj->skel, right, &rfoot);
    copy261E4(&data->leftFoot.x, lfoot.m[3]);
    copy261E4(&data->rightFoot.x, rfoot.m[3]);

    anim = fn_800AE1D0(obj, lbl_801BE498, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &from);
    fn_800B39CC(obj->anim, 1, anim->end, anim->end, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &to);
    fn_80185E34(&data->unkE0, to.m[3], from.m[3]);

    anim = fn_800AE1D0(obj, lbl_801BE4B4, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &from);
    fn_800B39CC(obj->anim, 1, anim->end, anim->end, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &to);
    fn_80185E34(&data->unkEC, to.m[3], from.m[3]);

    data->leftHand = fn_80158AF4(obj->skel, lbl_801BE4D0);
    data->rightHand = fn_80158AF4(obj->skel, lbl_801BE4DC);
    if (fn_800B3824(data->weapon)) {
        anim = fn_800AE1D0(obj, lbl_801BE4E8, 0);
        fn_800B31A8(data->weapon, 1, anim->end, anim->end, anim->speed, 0.0f);
        fn_80158B90(data->weapon->model->skel, data->rightHand, &work.hand.right);
        fn_80158B90(data->weapon->model->skel, data->leftHand, &work.hand.left);
        data->hands.x = (work.hand.left.m[3][0] + work.hand.right.m[3][0]) * 0.5f;
        data->hands.y = (work.hand.left.m[3][1] + work.hand.right.m[3][1]) * 0.5f;
        data->hands.z = (work.hand.left.m[3][2] + work.hand.right.m[3][2]) * 0.5f;
    }

    anim = fn_800AE1D0(obj, lbl_801BE504, 0);
    fn_800B39CC(obj->anim, 1, anim->end, anim->end, anim->speed, 0.0f);
    fn_80158B90(obj->skel, left, &from);
    fn_80158B90(obj->skel, right, &to);
    fn_80185D60(work.body.middle, from.m[3], to.m[3]);
    fn_801863D0(work.body.middle, 0.5f);
    copy261E4(&data->middle.x, work.body.middle);
    data->middle.z += 10.0f;

    anim = fn_800AE1D0(obj, lbl_801BE51C, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, left, &lfoot);
    fn_80158B90(obj->skel, right, &rfoot);
    fn_80185D60(&data->unkF8, lfoot.m[3], rfoot.m[3]);
    fn_801863D0(&data->unkF8, 0.5f);

    anim = fn_800AE1D0(obj, lbl_801BE530, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &from);
    fn_800B39CC(obj->anim, 1, anim->end, anim->end, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &to);
    fn_80185E34(&data->unk104, to.m[3], from.m[3]);

    anim = fn_800AE1D0(obj, lbl_801BE544, 0);
    if (anim) {
        s32 head;

        fn_800B39CC(obj->anim, 1, anim->end, anim->end, anim->speed, 0.0f);
        head = fn_80158AF4(obj->skel, lbl_801BE328);
        fn_80158B90(obj->skel, head, &work.body.head);
        copy261E4(&lbl_801F0C70.x, work.body.head.m[3]);
    }

    anim = fn_800AE1D0(obj, lbl_801BE560, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &from);
    anim = fn_800AE1D0(obj, lbl_801BE580, 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->start, anim->speed, 0.0f);
    fn_80158B90(obj->skel, 0, &to);
    fn_80185E34(&data->unk158, to.m[3], from.m[3]);
}
