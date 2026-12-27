#include "common.h"

typedef struct {
    char name[0x24];
    int type;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    char pad38[0x10];
} Operator_8011BAB0;
typedef struct { char data[0x4E8]; } Script_8011BAB0;
typedef struct { int a, b, c; } List_8011BAB0;
extern List_8011BAB0 lbl_80226188;
extern List_8011BAB0 lbl_80226194;
extern Script_8011BAB0 *lbl_8026C5EC;
extern Operator_8011BAB0 *lbl_8026AB90;
extern int lbl_8026AB94;
extern char *strcpy(char *, const char *);
extern void *fn_80169720(int, int, int);
extern void fn_80168888(List_8011BAB0 *, Script_8011BAB0 *, Script_8011BAB0 *);
extern void fn_80169E14(void);
extern void *fn_80164C20(void *, const char *, void (*)(void), int);
extern void fn_80164E1C(void *, const char *, void (*)(void));
extern void fn_80169E54(void);
extern void fn_80183C18(const char *);
extern void fn_80164FE0(const char *, int);
extern void fn_80164EB0(void *);
extern void fn_8011B858(void);
extern void fn_8011B860(void);
extern void fn_8011B8B4(void);
extern void fn_8011B8D8(void);

void fn_8011BAB0(void)
{
    unsigned int i;
    void *table;
    void *function;

    lbl_80226188.a = 0;
    lbl_80226188.b = 0;
    lbl_80226194.a = 0;
    lbl_80226194.b = 0;
    lbl_8026C5EC = (Script_8011BAB0 *)fn_80169720(50 * sizeof(Script_8011BAB0), 1, 1);
    lbl_8026AB90 = (Operator_8011BAB0 *)fn_80169720(7 * sizeof(Operator_8011BAB0), 1, 1);
    for (i = 0; i < 50; i++) {
        fn_80168888(&lbl_80226194, &lbl_8026C5EC[i], &lbl_8026C5EC[i]);
    }
    lbl_8026AB94 = 7;
    strcpy(lbl_8026AB90[0].name, "?");
    lbl_8026AB90[0].type = 3;
    lbl_8026AB90[0].unk28 = 0;
    lbl_8026AB90[0].unk2C = 1;
    lbl_8026AB90[0].unk30 = 0;
    strcpy(lbl_8026AB90[1].name, "!?");
    lbl_8026AB90[1].type = 0;
    strcpy(lbl_8026AB90[2].name, "??");
    lbl_8026AB90[2].type = 0;
    strcpy(lbl_8026AB90[3].name, "=");
    lbl_8026AB90[3].type = 2;
    lbl_8026AB90[3].unk28 = 0;
    lbl_8026AB90[3].unk2C = 0;
    strcpy(lbl_8026AB90[4].name, "=+");
    lbl_8026AB90[4].type = 4;
    lbl_8026AB90[4].unk28 = 0;
    lbl_8026AB90[4].unk2C = 0;
    lbl_8026AB90[4].unk30 = 1;
    lbl_8026AB90[4].unk34 = 0;
    strcpy(lbl_8026AB90[5].name, "CallScript");
    lbl_8026AB90[5].type = 1;
    lbl_8026AB90[5].unk28 = 4;
    strcpy(lbl_8026AB90[6].name, "SpawnScript");
    lbl_8026AB90[6].type = 1;
    lbl_8026AB90[6].unk28 = 4;
    fn_80169E14();
    table = fn_80164C20(0, "ScriptFns", fn_8011B858, 0);
    function = fn_80164C20(table, "Function", fn_8011B860, 0);
    fn_80164E1C(function, "name", fn_8011B8B4);
    fn_80164E1C(function, "argument", fn_8011B8D8);
    fn_80169E54();
    fn_80183C18("levels/");
    fn_80164FE0("scriptfns.txt", 0);
    fn_80183C18("");
    fn_80164EB0(table);
}
