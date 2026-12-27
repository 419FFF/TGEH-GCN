#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Sprite_800F560C;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Slot_800F560C;

typedef struct {
    s32 unk0;
    u8 pad4[0xD804];
    u8 unkD808;
    u8 unkD809;
    u8 unkD80A;
    u8 unkD80B;
    Sprite_800F560C sets[4][8];
    u8 padDA8C[0x18];
    s32 unkDAA4;
    Sprite_800F560C unkDAA8[5];
    Sprite_800F560C items[22];
    Sprite_800F560C unkDCC4;
    Sprite_800F560C unkDCD8;
    u8 padDCEC[0xBB8];
    Sprite_800F560C unkE8A4;
    Sprite_800F560C unkE8B8[8];
    u8 padE958[0x640];
    Slot_800F560C unkEF98[10];
    Sprite_800F560C unkF010[8];
    f32 unkF0B0;
    f32 unkF0B4;
    s32 unkF0B8;
} Menu_800F560C;

typedef struct {
    char *name;
    s32 unk4;
    s32 unk8;
} Entry_800F560C;

typedef struct {
    u8 pad0[0x1066];
    u16 unk1066;
} State_800F560C;

extern State_800F560C lbl_80213140;
extern Menu_800F560C *lbl_8026C3D0;
extern s32 lbl_8026B96C;
extern s32 lbl_8026BE9C;
extern char *lbl_801E2774[5];
extern Entry_800F560C lbl_801E27A0[14];
extern char *lbl_801E2890[4];
extern char lbl_801CCEE0[];
extern char lbl_801CCFF0[];
extern char lbl_801CCFFC[];
extern char lbl_801CD008[];
extern char lbl_801CD014[];
extern char lbl_801CD020[];
extern char lbl_801CD02C[];
extern char lbl_801CD034[];
extern char lbl_801CD040[];
extern char lbl_801CD05C[];
extern char lbl_801CD064[];
extern char lbl_801CD06C[];
extern char lbl_801CD080[];
extern char lbl_801CD090[];
extern char lbl_801CD0A0[];
extern char lbl_801CD0B0[];
extern char lbl_801CD0C8[];
extern char lbl_801CD0DC[];
void fn_800F643C(Sprite_800F560C *, char *);
void fn_8011B664(char *);
void fn_8011A820(void);
void fn_8016EE5C(void);
void fn_8015FD18(void);
void *fn_80169720(s32, s32, s32);
int fn_80132F1C(char *, const char *, ...);
void fn_8012C714(void);
void fn_8012C77C(void);
s32 fn_800ADFD8(char *);
void fn_800AED80(s32);
void fn_800AF234(s32);
void fn_800AF360(s32);
void fn_800AF430(s32);
void fn_800F5B08(void);
void fn_80023300(s32, s32);
void fn_800B7AC8(s32);
s32 fn_80129604(s32, char *);
void fn_80128CEC(s32, s32);
void fn_80129684(char *);
void fn_801295E8(f32);
void fn_800F5598(void);
void fn_80129848(void (*)(void));
void fn_800CC6B8(s32);

void fn_800F560C(void) {
    Menu_800F560C *menu;
    u32 i;
    u32 k;
    char buf[256];

    fn_8011B664(lbl_801CCFFC);
    fn_8011A820();
    fn_8011B664(lbl_801CD008);
    fn_8011A820();
    fn_8011B664(lbl_801CD014);
    fn_8011A820();
    fn_8011B664(lbl_801CD020);
    fn_8011A820();
    fn_8011B664(lbl_801CD02C);
    fn_8011A820();
    fn_8011B664(lbl_801CD034);
    fn_8011A820();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();

    menu = fn_80169720(0xF0BC, 1, 1);
    lbl_8026C3D0 = menu;
    menu->unkF0B0 = 1.0f;
    menu->unkF0B4 = 1.0f;

    for (i = 0; i < 5; i++) {
        fn_800F643C(&menu->unkDAA8[i], lbl_801E2774[i]);
    }
    for (i = 0; i < 14; i++) {
        fn_800F643C(&menu->items[i], lbl_801E27A0[i].name);
        menu->items[i].unkC = lbl_801E27A0[i].unk4;
        menu->items[i].unk10 = lbl_801E27A0[i].unk8;
    }

    menu->items[15] = menu->items[8];
    menu->items[16] = menu->items[8];
    menu->items[17] = menu->items[8];
    menu->items[18] = menu->items[9];
    menu->items[19] = menu->items[13];

    fn_800F643C(&menu->sets[1][0], lbl_801CD040);
    menu->sets[0][0] = menu->sets[1][0];
    menu->sets[2][0] = menu->sets[1][0];
    menu->sets[3][0] = menu->sets[1][0];

    for (k = 0; k < 4; k++) {
        for (i = 1; i < 8; i++) {
            fn_80132F1C(buf, lbl_801CD05C, lbl_801E2890[k], i + 1, lbl_801CD064);
            fn_800F643C(&menu->sets[k][i], buf);
        }
    }

    fn_8012C714();
    menu->unkF0B8 = fn_800ADFD8(lbl_801CCFF0);
    fn_800AED80(menu->unkF0B8);
    fn_800AF234(menu->unkF0B8);
    fn_800AF360(menu->unkF0B8);
    fn_800AF430(menu->unkF0B8);
    fn_8012C77C();

    for (i = 0; i < 8; i++) {
        fn_80132F1C(buf, lbl_801CD06C, i + 1);
        fn_800F643C(&menu->unkF010[i], buf);
    }
    for (i = 0; i < 10; i++) {
        menu->unkEF98[i].unk0 = 0;
    }

    fn_800F643C(&menu->unkDCC4, lbl_801CD080);
    fn_800F643C(&menu->unkE8A4, lbl_801CD090);
    fn_800F643C(&menu->unkDCD8, lbl_801CD0A0);

    for (i = 0; i < 8; i++) {
        fn_80132F1C(buf, lbl_801CD0B0, i + 1);
        fn_800F643C(&menu->unkE8B8[i], buf);
    }

    menu->unkD808 = 1;
    menu->unkD809 = 0;
    menu->unkD80A = 2;
    menu->unkD80B = 3;
    menu->unkDAA4 = 3;

    fn_800F5B08();
    fn_80023300(lbl_8026BE9C, 1);
    lbl_8026B96C = 0;
    menu->unk0 = 0;
    lbl_80213140.unk1066 |= 0x40;
    fn_800B7AC8(1);
    fn_80128CEC(fn_80129604(menu->unkF0B8, lbl_801CCEE0), 1);
    fn_80129684(lbl_801CD0C8);
    fn_801295E8(0.0f);
    fn_80129684(lbl_801CD0DC);
    fn_801295E8(0.0f);
    fn_80129848(fn_800F5598);
    fn_800CC6B8(1);
}
