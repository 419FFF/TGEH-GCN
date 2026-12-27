#include "common.h"

extern int fn_800AE5E0(const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern char *fn_80170404(int, char *, int);

void fn_801042EC(int a, char *b) {
    char buf[52];
    int i;

    *(int *)(b + 0xBA4) = fn_800AE5E0("trainboss.engine");
    for (i = 0; i != 4; i++) {
        fn_80132F1C(buf, "steam_Engine_chimney%i", i + 1);
        ((char **)(b + 0xB90))[i] = fn_80170404(*(int *)(*(char **)(b + 0xBA4) + 0x2C), buf, 0x18);
        *(u16 *)(((char **)(b + 0xB90))[i] + 0x20) |= 1;
    }
    *(u16 *)(*(char **)(b + 0xB90) + 0x20) -= 1;
    *(int *)(b + 0xB8C) = 3;
    *(float *)(b + 0xBA0) = -1.0f;
}
