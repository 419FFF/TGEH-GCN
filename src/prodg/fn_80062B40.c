#include "common.h"

typedef struct { int model; float scale; int active; } Wall_80062B40;
extern Wall_80062B40 lbl_801FA398[];
extern char *lbl_8026BF2C;
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80170404(int, char *, int);

void fn_80062B40(void)
{
    char name[256];
    int i;

    for (i = 0; i <= 0x46; i++) {
        if (i != 0) {
            fn_80132F1C(name, "cattlemazea_wall%d", i);
        } else {
            fn_80132F1C(name, "cattlemazea_wall");
        }
        lbl_801FA398[i].model = fn_80170404(*(int *)(lbl_8026BF2C + 0x2C), name, 0);
        lbl_801FA398[i].scale = 1.0f;
        lbl_801FA398[i].active = 0;
    }
}
