#include "common.h"

typedef struct {
    u8 pad0[0x1068];
    u32 flags;
} Save8010B98C;
typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[6];
} Input8010B98C;
typedef struct {
    u8 pad0[0x10];
    Input8010B98C *inputs;
} Game8010B98C;

extern s32 lbl_8026AB38;
extern u32 lbl_8026C228;
extern Save8010B98C lbl_80213140;
extern void *lbl_8026AB30;
extern s32 lbl_8026A828;
extern s32 lbl_8026C1E0;
extern Game8010B98C *lbl_8026BEAC;
extern const char lbl_801CF32C[];
extern const char lbl_801CF2F0[];

extern void fn_80126BF0(void);
extern void fn_800AA71C(s32);
extern void fn_80129CC0(void);
extern void fn_80068120(s32);
extern s32 fn_80176368(const char *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_80169720(s32, s32, s32);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_8010B7E0(char *);
extern void fn_8010B4BC(void);
extern void fn_8010B8A0(char *, s32, s32, void (*)(void));
extern void fn_8012C418(const char *);
extern void fn_80169C38(void *);
extern void fn_800AAA68(void);

void fn_8010B98C(char *name) {
    char path[0x80];
    s32 mode;

    lbl_8026AB38 = -1;
    fn_80126BF0();
    if (lbl_8026C228 != 1 && lbl_8026C228 != 2) {
        fn_800AA71C(2);
        fn_80129CC0();
    }
    fn_80068120(1);
    if (!fn_80176368(name, "ge1")) {
        lbl_80213140.flags |= 0x8;
    } else if (!fn_80176368(name, "ge2")) {
        lbl_80213140.flags |= 0x10;
    } else if (!fn_80176368(name, "gi1")) {
        lbl_80213140.flags |= 0x20;
    } else if (!fn_80176368(name, "l1be")) {
        lbl_80213140.flags |= 0x40;
    } else if (!fn_80176368(name, "l1bi")) {
        lbl_80213140.flags |= 0x80;
    } else if (!fn_80176368(name, "l2be")) {
        lbl_80213140.flags |= 0x100;
    } else if (!fn_80176368(name, "l2bi")) {
        lbl_80213140.flags |= 0x200;
    } else if (!fn_80176368(name, "l3swbe")) {
        lbl_80213140.flags |= 0x400;
    } else if (!fn_80176368(name, "l3swbi")) {
        lbl_80213140.flags |= 0x800;
    } else if (!fn_80176368(name, "l3wbe")) {
        lbl_80213140.flags |= 0x1000;
    } else if (!fn_80176368(name, "l3wbi")) {
        lbl_80213140.flags |= 0x2000;
    } else if (!fn_80176368(name, "l4be")) {
        lbl_80213140.flags |= 0x4000;
    } else if (!fn_80176368(name, "l4bi")) {
        lbl_80213140.flags |= 0x8000;
    } else if (!fn_80176368(name, "l5be")) {
        lbl_80213140.flags |= 0x10000;
    } else if (!fn_80176368(name, "l5bi")) {
        lbl_80213140.flags |= 0x20000;
    } else if (!fn_80176368(name, "patbl0")) {
        lbl_80213140.flags |= 0x40000;
    } else if (!fn_80176368(name, "patbl1")) {
        lbl_80213140.flags |= 0x80000;
    } else if (!fn_80176368(name, "patbl2")) {
        lbl_80213140.flags |= 0x100000;
    } else if (!fn_80176368(name, "patbl3")) {
        lbl_80213140.flags |= 0x200000;
    } else if (!fn_80176368(name, "patbl4")) {
        lbl_80213140.flags |= 0x400000;
    } else if (!fn_80176368(name, "patbl5")) {
        lbl_80213140.flags |= 0x800000;
    }
    fn_80183C18(lbl_801CF32C);
    lbl_8026AB30 = fn_80169720(0xFA0, 1, 1);
    fn_801341C8(path, name);
    fn_80134090(path, ".sub");
    fn_8010B7E0(path);
    mode = lbl_8026A828 == 1;
    if (lbl_8026A828 == 2) {
        mode = 2;
    }
    fn_8010B8A0(path, 0, mode, fn_8010B4BC);
    fn_80183C18(lbl_801CF2F0);
    fn_8012C418(lbl_801CF2F0);
    fn_80169C38(lbl_8026AB30);
    if (lbl_8026C228 != 1 && lbl_8026C228 != 2) {
        lbl_8026BEAC->inputs[lbl_8026C1E0].unk10 = 0;
        fn_800AAA68();
    }
    fn_80068120(0);
}
