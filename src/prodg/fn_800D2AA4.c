#include "common.h"

typedef struct {
    char pad0[0xF4];
    int unk_F4;
    char padF8[0x1E0 - 0xF8];
} Player_800D2AA4;

typedef struct {
    Player_800D2AA4 players[4];
    char pad780[0x50];
    int unk_7D0;
    int unk_7D4;
} Game_800D2AA4;

typedef struct {
    char pad0[0x2C];
    int *unk_2C;
    char pad30[0xD8 - 0x30];
    int unk_D8;
    char padDC[0x310 - 0xDC];
    int unk_310;
} Obj_800D2AA4;

extern Game_800D2AA4 lbl_8021651C;
extern char lbl_801C9678[];
extern char lbl_801C9468[];
extern char lbl_801C9904[];
extern char lbl_801C9900[];
extern Obj_800D2AA4 *lbl_8026C218;
extern Obj_800D2AA4 *lbl_8026C5E4;
extern Obj_800D2AA4 *lbl_8026C53C;
extern Obj_800D2AA4 *lbl_8026C540;
extern Obj_800D2AA4 *lbl_8026C544;
extern int lbl_8026BE9C;
extern int lbl_8026BF2C;
extern int lbl_8026C710;

int fn_80129604(int, char *);
void fn_80128E50(int);
int fn_800ADFD8(char *);
void fn_80068114(void);
void fn_80068120(int);
void fn_80182430(void);
Obj_800D2AA4 *fn_8011B664(char *);
void fn_8011A820(Obj_800D2AA4 *);
void fn_8016EFA4(Obj_800D2AA4 *, int);
void fn_8016F350(int, Obj_800D2AA4 *, int);
void fn_800D2F1C(void);
void fn_8005B068(int);
void fn_80023B28(int);
void fn_800043BC(int, int);
void fn_800AEEA8(int);
void fn_800AF118(int);
void fn_8016EE5C(void);
void fn_8015FD18(void);
void fn_8011ADAC(int, int);
void fn_8011A598(void);
void fn_8011A014(int *);
void fn_8012F8AC(int, int, int);

void fn_800D2AA4(void)
{
    int i;
    int obj;
    Obj_800D2AA4 *ent;

    for (i = 0; i < 4; i++) {
        fn_80128E50(fn_80129604(lbl_8021651C.players[i].unk_F4, lbl_801C9678));
    }
    obj = fn_800ADFD8(lbl_801C9468);
    fn_80068114();
    fn_80068120(1);
    fn_80182430();
    fn_8011A820(fn_8011B664(lbl_801C9904));
    ent = fn_8011B664(lbl_801C9900);
    fn_8016EFA4(lbl_8026C218, *lbl_8026C218->unk_2C);
    fn_8016F350(ent->unk_D8, lbl_8026C218, 0);
    lbl_8026C5E4 = ent;
    fn_800D2F1C();
    fn_8005B068(1);
    fn_80023B28(lbl_8026BE9C);
    fn_800043BC(lbl_8026BE9C, ent->unk_D8);
    lbl_8021651C.unk_7D4 = 2;
    fn_800AEEA8(obj);
    fn_800AF118(obj);
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8011ADAC(1, 0);
    fn_8011A598();
    if (lbl_8026C5E4->unk_310 != 0) {
        fn_8011A014(lbl_8026C53C->unk_2C);
        fn_8011A014(lbl_8026C540->unk_2C);
        fn_8011A014(lbl_8026C544->unk_2C);
    }
    if (lbl_8021651C.unk_7D0 == 0) {
        fn_8012F8AC(lbl_8026C710, lbl_8026BF2C, lbl_8026BF2C);
    }
}
