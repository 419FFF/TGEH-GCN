#include "common.h"

typedef struct {
    void *obj[7];
    int pos[7];
    int visible[7];
} Btns800E471C;
typedef struct {
    char *p0;
    char pad4[0x1A0C];
    void *icons[7];
    char pad1A2C[0x3C];
    float x1A68;
    int x1A6C;
    char pad1A70[0x10];
    float x1A80;
} Menu800E471C;
extern Btns800E471C lbl_8021A83C;
extern Menu800E471C lbl_80218E2C;
extern char lbl_8021A97C[7][0x40];
extern int lbl_8026A984;
extern int lbl_8021A890[];
extern int fn_80132F1C(char *, const char *, ...);
extern void *fn_80170404(int, char *, int);
extern void fn_80170440(void *, int);
extern void fn_8016FFF0(void *, void *);
void fn_800E471C(void) {
    char name[64];
    int i;

    for (i = 0; i < 7; i++) {
        fn_80132F1C(name, "face3but0%d", i + 1);
        lbl_8021A83C.obj[i] = fn_80170404(*(int *)(lbl_80218E2C.p0 + 0x2C), name, 0);
        fn_80170440(lbl_8021A83C.obj[i], 1);
        lbl_8021A83C.visible[i] = 1;
    }
    for (i = 0; i < 7; i++) {
        fn_8016FFF0(lbl_80218E2C.icons[i], lbl_8021A97C[i]);
    }
    if (lbl_8026A984) {
        lbl_8021A890[0] = 0;
    } else {
        lbl_8021A890[0] = 2;
    }
    lbl_80218E2C.x1A6C = 0;
    lbl_80218E2C.x1A68 = 0.0f;
    lbl_80218E2C.x1A80 = 0.0f;
}
