#include "common.h"

typedef struct { char pad[0x2C]; void *unk2C; } Obj_B022C;
extern int lbl_8026A750;
extern int lbl_8026BF40;
extern void *lbl_8026BF44[1];
extern float lbl_8026BF48[1];
extern int lbl_8026BF3C[1];
extern Obj_B022C *lbl_8026BF2C;
extern void *lbl_8026BF60;
extern void *lbl_8026BF64;
extern int lbl_8026BF50;
extern int lbl_8026BF70;
extern float lbl_8026BF80, lbl_8026BF68, lbl_8026BF6C, lbl_8026BF74, lbl_8026BF78, lbl_8026BF7C;
extern void fn_800B282C(int);
extern void fn_8008BD68(int);
extern int fn_80132F1C(char *, const char *, ...);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80183C18(const char *);
extern void *fn_8015F140(const char *, int);
extern void *fn_8015FC90(void *, int);

void fn_800B022C(void) {
    char name[64];
    unsigned int i;

    lbl_8026A750 = 0;
    lbl_8026BF40 = 0;
    fn_800B282C(1);
    fn_8008BD68(lbl_8026BF40);
    for (i = 0; i < 1; i++) {
        fn_80132F1C(name, "shot%d", i + 1);
        lbl_8026BF44[i] = fn_80170404(lbl_8026BF2C->unk2C, name, 0);
        lbl_8026BF48[i] = 0.0f;
        lbl_8026BF3C[i] = 0;
    }
    fn_80183C18("");
    lbl_8026BF60 = fn_8015F140("sprites/gbgunbw.tga", 0);
    fn_80183C18("");
    lbl_8026BF64 = fn_8015FC90(lbl_8026BF60, 0);
    lbl_8026BF50 = 0xAF;
    lbl_8026BF70 = 0;
    lbl_8026BF80 = 0.0f;
    lbl_8026BF68 = 0.0f;
    lbl_8026BF6C = 0.0f;
    lbl_8026BF74 = 0.0f;
    lbl_8026BF78 = 0.0f;
    lbl_8026BF7C = 0.0f;
}
