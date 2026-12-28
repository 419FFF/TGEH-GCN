#include "common.h"

typedef struct {
    int button;
    int pad4;
    int delay;
    int back;
    int light;
    char pad14[0x9C];
} Cell_800E61B8;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} Obj_800E61B8;

typedef struct {
    Obj_800E61B8 *menu;
    char pad4[0x114];
    struct {
        int unk0;
        int unk4;
        Cell_800E61B8 cells[36];
        int unk18C8;
        int unk18CC;
        int unk18D0;
        int unk18D4;
    } work;
    int pad19F0;
    int unk19F4;
} State_800E61B8;

extern State_800E61B8 lbl_80218E2C;
extern float lbl_8026C3AC;
extern int lbl_8026C3B0;
extern int lbl_8026A994;
extern int lbl_8026A998;
extern void fn_80133F68(void *, int, int);
extern int fn_80132F1C(char *, const char *, ...);
extern char *fn_80134090(char *, const char *);
extern int fn_80170404(void *, const char *, int);
extern void fn_80186980(float (*)[4]);
extern void fn_8016FB30(int, float (*)[4], int);
extern void fn_800E5E84(void);
extern char *strcpy(char *, const char *);

void fn_800E61B8(void) {
    char name[52];
    char number[6];
    float mtx[4][4];
    int i;

    fn_80133F68(&lbl_80218E2C.work, 0, sizeof(lbl_80218E2C.work));
    i = 1;
    do {
        strcpy(name, "face5butt");
        fn_80132F1C(number, "%d", i);
        if (i <= 9) {
            fn_80134090(name, "0");
            number[1] = 0;
        }
        fn_80134090(name, number);
        lbl_80218E2C.work.cells[i - 1].button = fn_80170404(lbl_80218E2C.menu->unk2C, name, 0x18);
        fn_80186980(mtx);
        fn_8016FB30(lbl_80218E2C.work.cells[i - 1].button, mtx, 1);
        lbl_80218E2C.work.cells[i - 1].delay = (int)((float)(i - 1) * 0.5f);
        fn_80134090(name, "b");
        lbl_80218E2C.work.cells[i - 1].back = fn_80170404(lbl_80218E2C.menu->unk2C, name, 0x18);
        fn_8016FB30(lbl_80218E2C.work.cells[i - 1].back, mtx, 1);
        strcpy(name, "face5butt");
        fn_80132F1C(number, "%d", i);
        if (i <= 9) {
            fn_80134090(name, "0");
            number[1] = 0;
        }
        fn_80134090(name, number);
        fn_80134090(name, "light");
        lbl_80218E2C.work.cells[i - 1].light = fn_80170404(lbl_80218E2C.menu->unk2C, name, 0x18);
    } while (i++ != 36);
    lbl_80218E2C.work.unk18CC = -1;
    lbl_80218E2C.work.unk18D0 = -1;
    lbl_8026C3AC = 0.0f;
    lbl_8026C3B0 = 0;
    lbl_8026A994 = 0;
    lbl_8026A998 = 0;
    lbl_80218E2C.unk19F4 = 1;
    fn_800E5E84();
}
