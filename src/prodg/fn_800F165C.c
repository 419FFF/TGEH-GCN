#include "common.h"

typedef struct {
    f32 m[16];
} BombMtx;

typedef struct {
    f32 x, y, z, w;
} BombVec;

typedef struct {
    u8 pad0[0x2C];
    s32 *joints;
} BombActor;

typedef struct {
    BombActor *actor;
    s32 *joint;
    BombMtx cur;
    BombMtx prev;
} BombPiece;

typedef struct {
    s32 done;
    BombPiece room;
    BombPiece bomb;
    BombPiece cart;
    BombPiece cursor;
    BombPiece sparks;
    s32 guess[4];
    s32 answer[4];
    BombPiece leds[3][2][7];
    BombPiece redButtons[3];
    BombPiece amberButtons[3];
    BombPiece greenButtons[3];
    s32 pressed[3];
    BombPiece fuse[20];
    f32 fuseSecsTotal;
    f32 fuseSecsPerGuess;
    f32 unk2898;
    f32 unk289C;
    s32 fusePath;
    u8 unk28A4;
    f32 startTime;
    f32 unk28AC;
    f32 unk28B0;
    f32 unk28B4;
    f32 unk28B8;
} BombGame;

typedef struct {
    s32 id;
    u32 count;
} ResourceSlot;

typedef struct {
    u8 pad0[0xDC];
    u32 count;
    ResourceSlot slots[1];
} ResourceTable;

typedef struct {
    s32 bone;
    s32 object;
    f32 mtx[4][4];
} BombHead;

typedef struct {
    u8 pad0[0x1066];
    u16 flags;
} BombWorld;

extern BombGame lbl_8021D720;
extern BombHead lbl_8021D5E8;
extern BombWorld lbl_80213140;
extern s32 lbl_8026A9EC;
extern s32 lbl_8026B96C;
extern f32 lbl_8026BE94;
extern s32 lbl_8026BE9C;
extern s32 lbl_8026C214;
extern BombActor *lbl_8026C218;
extern ResourceTable *lbl_8026C5E4;

extern s32 fn_80193E58(s32);
extern void fn_80185BC8(s32);
extern void fn_80182430(void);
extern void fn_8011A820(s32);
extern void fn_8016EE5C(void);
extern void fn_8015FD18(void);
extern void fn_8012C714(void);
extern BombActor *fn_800ADFD8(const char *);
extern void fn_800AED80(BombActor *);
extern void fn_800AF234(BombActor *);
extern void fn_8015FDCC(void);
extern void fn_800AF430(BombActor *);
extern void fn_8012C77C(void);
extern void fn_800F0D24(BombPiece *, const char *, BombPiece *);
extern int fn_80132F1C(char *, const char *, ...);
extern s32 fn_800AE600(BombActor *, const char *);
extern s32 *fn_80170404(s32 *, const char *, s32);
extern void fn_8016FFF0(s32 *, BombMtx *);
extern void fn_800F0BAC(s32 *, BombMtx *);
extern void fn_80170440(s32 *, s32);
extern void fn_800F1F68(s32 *, s32, s32);
extern s32 fn_800F21AC(void);
extern void fn_800F04E8(BombActor *, s32, s32);
extern void fn_8018702C(BombVec *, BombMtx *);
extern void fn_80185D60(f32 *, f32 *, BombVec *);
extern void fn_800F0A98(void *, s32);
extern void fn_800F2B98(void);
extern f32 *fn_800AE1D0(BombActor *, const char *, s32);
extern void fn_80023300(s32, s32);
extern void fn_8016EFA4(BombActor *, s32);
extern void fn_8016F350(s32 *, BombActor *, s32);
extern void fn_800CC6B8(s32);
extern void fn_800680EC(const char *);
extern void fn_800B7AC8(s32);

static inline void CopyBombMtx(f32 *d, f32 *s)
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

static inline void SetBombVec(BombVec *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800F165C(void)
{
    char name[256];
    BombVec pos;
    BombMtx mtx;
    BombGame *g = &lbl_8021D720;
    u32 n;
    s32 row;
    s32 next;
    s32 led;
    s32 button;
    s32 i;
    s32 count;

    lbl_8026A9EC = 0;
    fn_80185BC8(fn_80193E58(lbl_8026C214));
    fn_80182430();
    for (n = 0; n < lbl_8026C5E4->count; n++) {
        if (lbl_8026C5E4->slots[n].count > 1) {
            fn_8011A820(lbl_8026C5E4->slots[n].id);
        }
    }
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8012C714();
    fn_800AED80(fn_800ADFD8("patbbombroom"));
    fn_800AF234(fn_800ADFD8("patbbombroom"));
    fn_8015FDCC();
    fn_800AF430(fn_800ADFD8("patbbombroom"));
    fn_8012C77C();
    g->room.actor = fn_800ADFD8("PatBBombRoom");
    fn_800F0D24(&g->room, "lev4miniroom", &g->room);
    g->bomb.actor = g->cart.actor = fn_800ADFD8("PatBBombRoom.CartBombRail");
    fn_800F0D24(&g->bomb, "lev4minibomb", &g->bomb);
    fn_800F0D24(&g->cart, "lev4minecart", &g->cart);
    count = 1;
    for (row = 0; row < 3; row = next) {
        next = row + 1;
        for (led = 0; led < 7; led++) {
            fn_80132F1C(name, "ledgreen0%d", count);
            fn_800F0D24(&g->bomb, name, &g->leds[row][1][led]);
            fn_80132F1C(name, "ledred0%d", count);
            fn_800F0D24(&g->bomb, name, &g->leds[row][0][led]);
            count++;
        }
    }
    for (button = 0; button < 3; button++) {
        fn_80132F1C(name, "redbutton0%d", button + 1);
        fn_800F0D24(&g->bomb, name, &g->redButtons[button]);
        fn_80132F1C(name, "amberbutton0%d", button + 1);
        fn_800F0D24(&g->bomb, name, &g->amberButtons[button]);
        fn_80132F1C(name, "greenbutton0%d", button + 1);
        fn_800F0D24(&g->bomb, name, &g->greenButtons[button]);
        g->pressed[button] = 0;
    }
    fn_800F0D24(&g->bomb, "lev4minisparks", &g->sparks);
    g->fusePath = fn_800AE600(g->bomb.actor, "FusePath");
    for (i = 0; i < 20; i++) {
        s32 *joint;

        fn_80132F1C(name, "lev4fuse%02d", i + 1);
        joint = fn_80170404(g->bomb.actor->joints, name, 0x18);
        g->fuse[i].joint = joint;
        fn_8016FFF0(joint, &mtx);
        fn_800F0BAC(joint, &g->fuse[i].cur);
        CopyBombMtx(g->fuse[i].prev.m, g->fuse[i].cur.m);
        fn_80170440(g->fuse[i].joint, 1);
    }
    g->unk289C = 1000.0f;
    g->cursor.joint = fn_80170404(g->bomb.actor->joints, "cursor", 0x18);
    fn_800F0BAC(g->cursor.joint, &g->cursor.cur);
    fn_800F1F68(g->answer, 3, 1);
    fn_800F21AC();
    fn_800F04E8(g->room.actor, 0x1A, 0x11);
    SetBombVec(&pos, -270.0f, 0.0f, -50.0f);
    fn_8016FFF0(g->cart.joint, &mtx);
    fn_8018702C(&pos, &mtx);
    fn_80185D60(lbl_8021D5E8.mtx[3], &g->cart.cur.m[12], &pos);
    fn_800F0A98(lbl_8021D5E8.mtx, lbl_8021D5E8.object);
    fn_800F2B98();
    g->fuseSecsTotal = *fn_800AE1D0(g->bomb.actor, "FuseSecsTotal", 0);
    g->fuseSecsPerGuess = *fn_800AE1D0(g->bomb.actor, "FuseSecsPerGuess", 0);
    g->startTime = lbl_8026BE94;
    g->unk2898 = 0.0f;
    fn_80023300(lbl_8026BE9C, 1);
    lbl_8026B96C = 0x12;
    fn_8016EFA4(lbl_8026C218, *lbl_8026C218->joints);
    fn_8016F350(g->room.actor->joints, lbl_8026C218, 8);
    lbl_80213140.flags |= 0x80;
    g->unk28B8 = 0.0f;
    g->unk28A4 = 0;
    g->done = 0;
    fn_800CC6B8(1);
    fn_800680EC("OTRunning");
    fn_800B7AC8(1);
}
